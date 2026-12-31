/* compiler: 2.0/sp2p2 */
#include "m2c.h"

s32 func_0202ec9c();
void func_0203ef50();
void func_0203ea8c();
u16 func_0202c0c8();
extern const s16 data_0208d014[];
extern u8 data_020b0580[];

typedef struct {
    u8 pad_00[0x20];
    s32 unk_20;
    u8 pad_24[0x40 - 0x24];
    s32 unk_40;
    s32 unk_44;
    u8 pad_48[0x90 - 0x48];
    u32 state_90;
    u16 unk_94;
    u8 pad_96[0xA8 - 0x96];
    s32 unk_A8;
    s32 unk_AC;
    u8 pad_B0[0xC4 - 0xB0];
    u16 unk_C4;
} Obj;

s32 func_ov000_021c6434(Obj *arg0) {
    s32 var_r4;

    var_r4 = 0;
    switch (arg0->state_90) {
    case 0:
        if (arg0->unk_40 != -1) {
            func_0202ec9c(data_020b0580, arg0->unk_40, arg0->unk_44, 0x7F, 0);
        }
        arg0->unk_94 = func_0202c0c8(0xA, 0x50);
        func_0203ef50(arg0->unk_20, 0);
        func_0203ea8c(arg0->unk_20);
        arg0->state_90 = 1;
        break;
    case 1:
        arg0->unk_94 -= 1;
        if (arg0->unk_94 == 0) {
            arg0->unk_C4 = func_0202c0c8(0, 0xFFFF);
            arg0->unk_94 = 0;
            arg0->state_90 = 2;
        }
        break;
    case 2:
        arg0->unk_A8 += (s32) (((s64) data_0208d014[(arg0->unk_C4 >> 4) * 2 + 1] * 0x800 + 0x800) >> 12);
        arg0->unk_AC += (s32) (((s64) data_0208d014[(arg0->unk_C4 >> 4) * 2] * 0x800 + 0x800) >> 12);
        arg0->unk_94 += 1;
        if (arg0->unk_94 > 0x60) {
            arg0->unk_94 = 0;
            arg0->state_90 = 3;
        }
        break;
    case 3:
        arg0->unk_94 += 1;
        if (arg0->unk_94 > 0x14) {
            arg0->state_90 = 4;
        }
        break;
    case 4:
        var_r4 = 1;
        break;
    default:
        break;
    }
    return var_r4;
}
