/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

extern s32 data_0211bb4c;
extern s32 data_0211bd3c;
extern s32 data_0211bd44;
extern u8 data_0211bb00[];

typedef struct {
    u8 unk_00[0xf];
    u8 unk_0f;
} Unk2;

typedef struct {
    u8 unk_00[0x9];
    u8 unk_09;
    u8 unk_0a;
} Unk1;

typedef struct {
    u8 unk_00[0xe5];
    u8 unk_e5;
} Obj;

M2C_UNK func_02010e3c();              /* extern */
M2C_UNK func_02010ebc();              /* extern */
M2C_UNK func_021061d8(); /* extern */
M2C_UNK func_0210626c();   /* extern */
s32 func_0211282c();                       /* extern */
extern void *data_0213ad2c;
extern M2C_UNK data_0213b1b4;

void func_0201106c(Obj *arg0) {
    s32 temp_r5;
    s32 temp_r5_2;

    func_021061d8(&data_0213b1b4, 0, 0x100);
    func_0210626c(*((M2C_UNK *) ((s8 *) &data_0211bb4c + (arg0->unk_e5 * 4))), &data_0213b1b4,
                  func_0211282c(*((M2C_UNK *) ((s8 *) &data_0211bb4c + (arg0->unk_e5 * 4)))));
    temp_r5 = func_0211282c(*((M2C_UNK *) ((s8 *) &data_0211bb4c + (arg0->unk_e5 * 4))));
    func_0210626c(&data_0211bd3c, (s8 *) &data_0213b1b4 + temp_r5, func_0211282c(&data_0211bd3c));
    func_02010ebc(&data_0213b1b4, (s32) arg0);
    temp_r5_2 = func_0211282c(*((M2C_UNK *) ((s8 *) &data_0211bb4c + (arg0->unk_e5 * 4))));
    func_0210626c(&data_0211bd44, (s8 *) &data_0213b1b4 + temp_r5_2, func_0211282c(&data_0211bd44));
    if (((Unk1 *) data_0213ad2c)->unk_09 == 0xD) {
        ((Unk2 *) &data_0213b1b4)->unk_0f = data_0211bb00[((Unk1 *) data_0213ad2c)->unk_0a - 0x11];
    }
    func_02010e3c(&data_0213b1b4, (s32) arg0);
}
