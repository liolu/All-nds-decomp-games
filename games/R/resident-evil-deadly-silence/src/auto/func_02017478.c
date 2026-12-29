/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

#include "globals.h"

typedef struct {
    s8 unk_00;
    s8 unk_01;
    u8 unk_02;
    u8 unk_03;
    u8 unk_04[0xe];
    s16 unk_12;
    u8 unk_14[0x6];
    s16 unk_1a;
    u8 unk_1c[0x6];
    s16 unk_22;
    u8 unk_24[0x6];
    s16 unk_2a;
    u8 unk_2c[0x1c];
    s32 unk_48;
} Obj;

void func_02016b08(void *);

void func_02017478(Obj *arg0) {
    s32 temp_r2;

    if ((s32) (arg0->unk_22 + arg0->unk_12) >= 0) {
        arg0->unk_00 = 0x2F;
        arg0->unk_01 = 0;
        arg0->unk_1a = (s16) (0 - (arg0->unk_2a + arg0->unk_48));
        func_02016b08(arg0);
        temp_r2                = data_027e0018 * 0xBC;
        data_021489a3[temp_r2] = data_021489a3[temp_r2] + (arg0->unk_03 - 3);
    }
}
