/* compiler: 2.0/sp1p5 -profile */
#include "m2c.h"

extern s32 *data_ov109_020e54c0;

void deleteComObjByComnoRect(s32 *, s32, s32);

void DeleteCancelButtonInShip(void) {
    if (((u32) (*data_ov109_020e54c0 << 21) >> 31) != 0) {
        *data_ov109_020e54c0 = *data_ov109_020e54c0 & ~0x400;
        deleteComObjByComnoRect((s32 *) ((u8 *) data_ov109_020e54c0 + 0x3C), 0xFF69, 0xFF6B);
    }
}
