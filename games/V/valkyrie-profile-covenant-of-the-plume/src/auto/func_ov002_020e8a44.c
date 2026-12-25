/* compiler: 2.0/sp2p2 */
#include "m2c.h"
typedef struct {
    u8 unk_00[4];
    u8 unk_04;
    u8 unk_05;
    u8 unk_06;
    u8 unk_07;
    u8 unk_08[0x0C];
    u8 unk_14;
    u8 unk_15;
    u16 unk_16;
    u16 unk_18;
    u16 unk_1A;
    u16 unk_1C;
    u16 unk_1E;
    u32 unk_20;
    u32 unk_24;
    u32 unk_28;
    u8 unk_2C[0x272 - 0x2C];
    u16 unk_272[15];
} Self;
typedef struct {
    u8 unk_00[0xA60];
    void *unk_A60;
} Glob;
extern Glob data_020bcc00;
void func_ov002_020cd3a4();
void func_ov002_020e8a44(Self *arg0, s32 extra1, s32 extra2, s32 extra3) {
    s32 i;
    s32 tmp2;
    u32 tmp1;

    func_ov002_020cd3a4(data_020bcc00.unk_A60, 4, 0, extra3);
    arg0->unk_04      = 0;
    arg0->unk_16      = arg0->unk_04;
    arg0->unk_28      = arg0->unk_16;
    arg0->unk_20      = 0;
    arg0->unk_24      = 0;
    tmp2              = arg0->unk_24;
    tmp1              = tmp2;
    arg0->unk_06      = tmp1;
    arg0->unk_07      = 0;
    arg0->unk_18      = 100;
    arg0->unk_1A      = arg0->unk_18;
    arg0->unk_1C      = 100;
    arg0->unk_1E      = 0;
    arg0->unk_15      = 0;
    arg0->unk_14      = 0;
    arg0->unk_272[14] = 0;
    for (i = 0; i < 14; i++) {
        arg0->unk_272[i] = 0;
    }
}
