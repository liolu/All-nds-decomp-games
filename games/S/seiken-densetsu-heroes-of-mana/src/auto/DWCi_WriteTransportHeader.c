#include "m2c.h"

s32 strncpy(s32, s32 *, s32);
extern M2C_UNK kDwcTransportMagic;

void DWCi_WriteTransportHeader(void *header, s16 type, s32 size) {
    strncpy(header + 6, &kDwcTransportMagic, 2);
    M2C_FIELD(header, s16 *, 4) = type;
    M2C_FIELD(header, s32 *, 0) = size;
}
