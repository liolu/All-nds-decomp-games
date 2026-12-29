/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x8];
    u16 unk_08;
    u8 unk_0a;
} Obj;

typedef struct {
    u8 unk_00[4];
    s16 a4;
    u8 unk_06[0xE];
    u16 a14;
    u8 unk_16[0xE];
    u8 a24;
    u8 unk_25[2];
    u8 a27;
    u8 unk_28[0x1C];
} Buf;

M2C_UNK func_01ffc510(M2C_UNK *);
void func_020b8818(M2C_UNK *);
M2C_UNK func_0210626c(M2C_UNK *, M2C_UNK *, M2C_UNK);

void func_020aec84(void) {
    Buf b;

    if (((Obj *) &data_0213aaf0)->unk_08 != 0x7FFF) {
        func_0210626c(&data_02144b40, (M2C_UNK *) &b, 0x44);
        b.a14 = ((Obj *) &data_0213aaf0)->unk_08;
        b.a4  = 2;
        b.a24 = ((Obj *) &data_0213aaf0)->unk_0a;
        b.a27 = 0x29;
        func_020b8818((M2C_UNK *) &b);
        func_01ffc510((M2C_UNK *) &b);
    }
}
