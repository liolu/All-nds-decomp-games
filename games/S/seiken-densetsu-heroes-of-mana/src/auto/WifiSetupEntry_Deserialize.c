#include "m2c.h"
#include "ov123_class_state.h"

s32 WifiSetupStream_ReadU32(s32);
s32 *WifiSetupStream_TakeBytes(s32, s32);

void WifiSetupEntry_Deserialize(WifiSetupEntry *self, s32 stream) {
    s32 *bytes;
    u32 remaining;
    u16 second;
    u16 first;
    void *dst;
    void *src;

    bytes       = WifiSetupStream_TakeBytes(stream, 0x18);
    src         = (u8 *) bytes + 4;
    self->unk_4 = *bytes;
    dst         = ((u8 *) self) + 8;
    remaining   = 5;
    do {
        first  = M2C_FIELD(src, u16 *, 0);
        second = M2C_FIELD(src, u16 *, 2);
        src += 4;
        remaining -= 1;
        M2C_FIELD(dst, u16 *, 0) = first;
        M2C_FIELD(dst, u16 *, 2) = second;
        dst += 4;
    } while (remaining != 0);
    self->value1C = WifiSetupStream_ReadU32(stream);
    self->value20 = WifiSetupStream_ReadU32(stream);
    self->value24 = WifiSetupStream_ReadU32(stream);
}
