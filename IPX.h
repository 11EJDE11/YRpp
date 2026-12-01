#pragma once

#include <ASMMacros.h>

// The four-byte network number and six-byte node (MAC) address that together
// identify a machine on an IPX network. Westwood declared these as raw array
// typedefs; they are wrapped in structs here so they can be used as members
// without decaying to pointers.
struct NetNumType
{
	unsigned char Value[4];
};
static_assert(sizeof(NetNumType) == 4);

struct NetNodeType
{
	unsigned char Value[6];
};
static_assert(sizeof(NetNodeType) == 6);

class IPXAddressClass
{
public:
	IPXAddressClass()
		{ JMP_THIS(0x53ECB0) }

	IPXAddressClass(const unsigned char* network, const unsigned char* node, unsigned short port)
		{ JMP_THIS(0x53ECE0) }

	void Set_Address(const unsigned char* network, const unsigned char* node, unsigned short port)
		{ JMP_THIS(0x53ED20) }

	void Get_Address(unsigned char* network, unsigned char* node, unsigned short* port) const
		{ JMP_THIS(0x53ED60) }

	void Get_Address(unsigned char* network, unsigned char* node) const
		{ JMP_THIS(0x53EDA0) }

	int Is_Broadcast() const
		{ JMP_THIS(0x53EE00) }

	const char* As_String(const IPXAddressClass* address = nullptr) const
		{ JMP_THIS(0x53F0E0) }

	void Set_Port(unsigned short port)
		{ JMP_THIS(0x53F200) }

	bool operator==(const IPXAddressClass& other) const
		{ JMP_THIS(0x53EE70) }

	bool operator!=(const IPXAddressClass& other) const
		{ JMP_THIS(0x53EF60) }

	unsigned char NetworkNumber[4];
	unsigned char NodeAddress[6];
	// In IP mode the port occupies NetworkNumber[0..1] and the IPv4 address
	// occupies NodeAddress[0..3]. The trailing bytes are unused padding,
	// copied with the 12-byte address but not initialized by the engine.
	unsigned char field_A[2];
};
static_assert(sizeof(IPXAddressClass) == 12);
