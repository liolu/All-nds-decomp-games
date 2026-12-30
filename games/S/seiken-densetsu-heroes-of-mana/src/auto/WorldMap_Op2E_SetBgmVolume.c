#include "m2c.h"
extern u8 *data_02038538;
extern u8 data_ov000_0204c658[];
extern u8 *data_ov111_020eccd8;
s32 WorldMap_ReadScriptOperand(s32 a);
void Sound_SetBgmVolume(s32 a, s32 b);
void WorldMap_Op2E_SetBgmVolume(void) {
    s32 r   = WorldMap_ReadScriptOperand(1);
    s32 lim = data_ov000_0204c658[((*(u32 *) (*(u8 **) (data_02038538 + 0x2c) + 0x108c)) << 23) >> 29];
    if (r > lim) {
        r = lim;
    }
    Sound_SetBgmVolume(r, WorldMap_ReadScriptOperand(3));
    *(u16 *) (data_ov111_020eccd8 + 0x500 + 0xc) += 5;
}
