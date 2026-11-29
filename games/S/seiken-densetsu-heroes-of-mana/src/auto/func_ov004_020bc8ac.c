#include "m2c.h"

M2C_UNK func_ov004_020b8140(M2C_UNK);               /* extern */
M2C_UNK func_ov004_020b8144(M2C_UNK);               /* extern */
M2C_UNK func_ov004_020b8148(M2C_UNK, M2C_UNK);      /* extern */
M2C_UNK func_ov004_020b8230(M2C_UNK);               /* extern */
M2C_UNK func_ov004_020b8244(M2C_UNK);               /* extern */
M2C_UNK func_ov004_020b8258(M2C_UNK);               /* extern */
M2C_UNK func_ov004_020b8640(M2C_UNK, u8);           /* extern */
M2C_UNK func_ov004_020b8724(M2C_UNK);               /* extern */

void func_ov004_020bc8ac(void *arg0, M2C_UNK arg1) {
    if (M2C_FIELD(arg0, u8 *, 0xBF) == 0) {
        return;
    }
    func_ov004_020b8140(arg1);
    func_ov004_020b8148(arg1, 1);
    func_ov004_020b8230(arg1);
    func_ov004_020b8258(arg1);
    func_ov004_020b8640(arg1, M2C_FIELD(arg0, u8 *, 0xBF));
    M2C_FIELD((void *) 0x04000480, volatile s32 *, 0) =
        (s32) (u16) (((s32) M2C_FIELD(arg0, u8 *, 0xBC) >> 3) | (((s32) M2C_FIELD(arg0, u8 *, 0xBD) >> 3) << 5) |
                     (((s32) M2C_FIELD(arg0, u8 *, 0xBE) >> 3) << 0xA));
    M2C_FIELD((void *) 0x04000480, volatile s32 *, 0xC) = 0x40FFA0;
    M2C_FIELD((void *) 0x04000480, volatile s32 *, 0xC) = 0xFD80;
    M2C_FIELD((void *) 0x04000480, volatile s32 *, 0xC) = -0x3F0060;
    M2C_FIELD((void *) 0x04000480, volatile s32 *, 0xC) = 0xFD80;
    M2C_FIELD((void *) 0x04000480, volatile s32 *, 0xC) = -0x3FFFA0;
    M2C_FIELD((void *) 0x04000480, volatile s32 *, 0xC) = 0xFD80;
    M2C_FIELD((void *) 0x04000480, volatile s32 *, 0xC) = 0x400060;
    M2C_FIELD((void *) 0x04000480, volatile s32 *, 0xC) = 0xFD80;
    func_ov004_020b8724(arg1);
    func_ov004_020b8244(arg1);
    func_ov004_020b8144(arg1);
}
