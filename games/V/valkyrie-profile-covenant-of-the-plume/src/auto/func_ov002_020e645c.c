/* compiler: 2.0/sp2p2 */
#include "m2c.h"

extern M2C_UNK data_ov002_020f1f0e;
extern M2C_UNK data_ov002_020f1f10;
extern M2C_UNK data_ov002_020f3f3c;
extern M2C_UNK data_ov002_020f3f3e;

void func_ov002_020e645c(s32 arg0, s32 arg1, s32 arg2, s32 arg3, u16 *arg4, u8 arg5, u16 arg6) {
    u16 *ptr;
    s32 i;
    s32 n;
    s32 off;

    for (i = 0; i < 0x20; i++) {
        arg4[i] = arg6;
    }
    ptr = arg4;
    if (arg5 == 0 && arg2 < 3 && arg2 != 0) {
        off  = arg2 * 6;
        *ptr = ((arg1 + *(u16 *) ((u8 *) &data_ov002_020f3f3c + off)) | (arg3 << 0xC));
        ptr++;
        *ptr = ((arg1 + *(u16 *) ((u8 *) &data_ov002_020f3f3e + off)) | (arg3 << 0xC));
    }
    if (arg2 < 3) {
        return;
    }
    if (arg5 != 0) {
        ptr++;
    } else {
        arg2 -= 3;
        *ptr = ((arg1 + 2) | (arg3 << 0xC));
        ptr++;
    }
    n = arg2 >> 3;
    i = 0;
    if (n > 0) {
        do {
            i++;
            *ptr = ((arg1 + 0xD) | (arg3 << 0xC));
            ptr++;
        } while (i < n);
    }
    off  = ((arg2 & 7) + 3) * 4;
    *ptr = ((arg1 + *(u16 *) ((u8 *) &data_ov002_020f1f0e + off)) | (arg3 << 0xC));
    if (arg5 != 0) {
        return;
    }
    if (*(u16 *) ((u8 *) &data_ov002_020f1f10 + off) != 0) {
        ptr[1] = ((arg1 + *(u16 *) ((u8 *) &data_ov002_020f1f10 + off)) | (arg3 << 0xC));
    }
}
