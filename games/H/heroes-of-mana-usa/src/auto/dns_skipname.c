#include "m2c.h"

void *dns_skipname(u8 *name) {
    u8 *next;
    u8 labelLength;
    void *ptr;

    labelLength = *name;
    ptr         = name + 1;
    if (labelLength == 0) {
        return ptr;
    }
loop_2:
    if ((labelLength & 0xC0) == 0xC0) {
        return ptr + 1;
    }
    next        = ptr + labelLength;
    ptr         = next + 1;
    labelLength = *next;
    if (labelLength == 0) {
        return ptr;
    }
    goto loop_2;
}
