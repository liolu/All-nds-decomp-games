/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x1d];
    s8 unk_1d;
    s8 unk_1e;
    u8 unk_1f[0x2d];
    void *unk_4c;
} Unk1;

typedef struct {
    u8 unk_00[0x20];
    s16 unk_20;
} Obj;

void func_020c01dc();
M2C_UNK func_0206fcf8(); /* extern */
M2C_UNK func_020beaec();                            /* extern */
M2C_UNK func_020befec();                            /* extern */
M2C_UNK func_020bf048();                     /* extern */
extern u8 data_0213ad84;
extern M2C_UNK data_0213b890;
extern M2C_UNK data_027e01ac;

void func_020bf5d4(void) {
    if (data_0213ad84 == 0) {
        ((Obj *) &data_027e01ac)->unk_20                         = 0xE4;
        M2C_FIELD(((Unk1 *) &data_0213b890)->unk_4c, s8 *, 0x16) = 1;
        func_020beaec();
        func_020befec();
        M2C_FIELD(((Unk1 *) &data_0213b890)->unk_4c, s8 *, 0x17) = -1;
        M2C_FIELD(((Unk1 *) &data_0213b890)->unk_4c, s8 *, 0x18) = 0;
        ((Unk1 *) &data_0213b890)->unk_1d                        = 0;
        ((Unk1 *) &data_0213b890)->unk_1e                        = 0;
        func_020c01dc(((Unk1 *) &data_0213b890)->unk_4c + 0x81C, 2, 0, 1, 1);
        *(s16 *) 0x04000050 = 0;
        func_020bf048(1);
        func_0206fcf8(0, 2, 0, 0x100);
    }
}
