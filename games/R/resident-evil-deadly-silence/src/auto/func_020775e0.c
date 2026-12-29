/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

extern s32 data_0213b068;
extern s32 data_0211e690;

typedef struct {
    u8 unk_00;
    u8 unk_01;
} Obj;

s32 func_02070110();
M2C_UNK func_0207758c();          /* extern */
M2C_UNK func_02105528();                            /* extern */
M2C_UNK func_021061d8(); /* extern */
extern M2C_UNK data_0213b06c;
extern M2C_UNK data_0213b094;
extern M2C_UNK data_0213b0b4;
extern M2C_UNK data_0213b0d4;

void func_020775e0(u8 arg0) {
    s32 temp_r1;

    if (((Obj *) &data_0213b068)->unk_00 != 0x78) {
        func_021061d8(&data_0213b068, 0, 0x8C);
        ((Obj *) &data_0213b068)->unk_00 = 0x78U;
    }
    if (arg0 != ((Obj *) &data_0213b068)->unk_01) {
        ((Obj *) &data_0213b068)->unk_01 = arg0;
        temp_r1                          = *((M2C_UNK *) ((s8 *) &data_0211e690 + (arg0 * 4)));
        if (temp_r1 == 0) {
            func_02105528();
            return;
        }
        if (func_02070110(&data_0213b06c, temp_r1) == 0) {
            func_02105528();
            return;
        }
        func_0207758c(&data_0213b094, 0);
        func_0207758c(&data_0213b0b4, 1);
        func_0207758c(&data_0213b0d4, 2);
    }
}
