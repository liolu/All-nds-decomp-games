/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x48];
    s32 unk_48;
} Unk2;

typedef struct {
    u8 unk_00[0x74];
    u16 unk_74;
} Unk1;

typedef struct {
    u8 unk_00[0x93];
    u8 unk_93;
    u8 unk_94[0x2];
    s8 unk_96;
    u8 unk_97;
    s8 unk_98;
    u8 unk_99[0x8];
    s8 unk_a1;
    u8 unk_a2;
    s8 unk_a3;
    u8 unk_a4[0x2];
    u16 unk_a6;
    s16 unk_a8;
} Obj;

void func_020adad0();
void func_020ac214();
M2C_UNK func_020ad608();                      /* extern */
s32 func_020ad9a8();                                /* extern */
s32 func_020adce4();       /* extern */
typedef struct {
    u16 a;
    u16 b;
} P;
extern P data_02121a90[];

void func_020a8788(Obj *arg0) {
    s32 temp_r1;
    s32 temp_r1_2;
    s32 temp_r4;
    u8 temp_r2;
    u8 temp_r2_2;

    temp_r4 = func_020ad9a8();
    if (arg0->unk_93 == 0) {
        arg0->unk_a6                      = (u16) data_02121a90[temp_r4].a;
        arg0->unk_93                      = 1U;
        arg0->unk_a8                      = 0xB4;
        ((Unk1 *) &data_0213daa8)->unk_74 = (u16) (((Unk1 *) &data_0213daa8)->unk_74 & ~0x40);
        arg0->unk_96                      = 1;
        arg0->unk_a3                      = 0;
        arg0->unk_98                      = 0;
        arg0->unk_a1                      = 4;
        func_020adad0(0x804D);
    }
    if (((Unk2 *) &data_0213bdcc)->unk_48 & 1) {
        func_020ad608(arg0);
        temp_r1 = temp_r4 + 2;
        temp_r2 = arg0->unk_a2;
        if (temp_r2 == data_02121a90[temp_r1].b) {
            func_020ac214(2);
        }
    } else {
        temp_r1_2 = temp_r4 * 4;
        temp_r2_2 = arg0->unk_a2;
        if (temp_r2_2 == data_02121a90[temp_r4].b) {
            func_020ac214(2);
        }
    }
    if (func_020adce4(0, 0x400, 5) != 0) {
        M2C_FIELD(arg0, u8 *, 0x96) = 0x80;
    }
}
