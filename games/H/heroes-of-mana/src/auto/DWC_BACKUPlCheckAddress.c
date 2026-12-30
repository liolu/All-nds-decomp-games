#include "m2c.h"

s32 DWC_BACKUPlCheckAddress(u8 *ipAddr) {
    u8 firstOctet;

    firstOctet = *ipAddr;
    if (firstOctet == 0x7F) {
        return 0;
    }
    if ((u32) firstOctet < 1U) {
        return 0;
    }
    if ((u32) firstOctet <= 0xDFU) {
        return 1;
    }
    return 0;
}
