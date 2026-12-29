/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xc];
    s32 unk_0c;
} Unk3;

typedef struct {
    u8 unk_00;
    u8 unk_01;
    u8 unk_02;
} Unk2;

typedef struct {
    u8 unk_00[0x3];
    u8 unk_03;
} Unk1;

typedef struct {
    u8 unk_00[0xc8];
    s32 unk_c8;
} Obj;

void func_0206fe7c();
s32 func_02104778();           /* extern */
M2C_UNK func_021060b8();               /* extern */
M2C_UNK func_0210d3a4();                   /* extern */
typedef struct {
    s32 a;
    s32 b;
    s32 c;
} Screen;

extern Screen data_021374a4;
extern M2C_UNK func_02077c2c;

void func_02077c44(void) {
    s32 temp_r7;
    s32 temp_r4;
    Unk2 *temp_r6;
    s32 temp_r5;
    s32 temp_r4_2;
    s32 temp_r5_2;
    s32 temp_r0;

    temp_r7 = ((Obj *) &data_0213b2b4)->unk_c8;
    temp_r4 = ((Unk1 *) &data_0213ad48)->unk_03 * 3;
    temp_r6 = (Unk2 *) ((s8 *) &data_0211e740 + temp_r4);
    func_0206fe7c(&data_0213ade4, 0, (s32) * (u8 *) ((s8 *) &data_0211e740 + temp_r4), 0, temp_r7);
    temp_r5 = temp_r7 + 0x20;
    func_0206fe7c(&data_0213ade4, 0x81, (s32) temp_r6->unk_01, 1, temp_r5);
    temp_r4_2 = ((Unk3 *) &data_0213ad74)->unk_0c;
    func_0206fe7c(&data_0213ade4, 0x82, (s32) temp_r6->unk_02, 1, temp_r5 + temp_r4_2);
    temp_r5_2 = ((Unk3 *) &data_0213ad74)->unk_0c + (temp_r4_2 + 0x20);
    temp_r0   = func_02104778(0, temp_r5_2, 4);
    func_021060b8(((Obj *) &data_0213b2b4)->unk_c8, temp_r0, temp_r5_2);
    data_021374a4.a = temp_r0;
    data_021374a4.b = data_021374a4.a + 0x20;
    data_021374a4.c = data_021374a4.b + temp_r4_2;
    func_0210d3a4(&func_02077c2c);
}
