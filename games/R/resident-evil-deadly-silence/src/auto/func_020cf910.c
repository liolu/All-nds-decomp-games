/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x6c];
    s16 unk_6c;
    s16 unk_6e;
} Unk1;

typedef struct {
    u8 unk_00[0x44];
    M2C_UNK *unk_44;
    u8 unk_48[0x4];
    void *unk_4c;
    u8 unk_50[0x208];
    void *unk_258;
    u8 unk_25c[0x4];
    s32 unk_260;
    s32 unk_264;
    s32 unk_268;
} Obj;

M2C_UNK func_0206fcf8(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_02076e50(M2C_UNK *);                   /* extern */
M2C_UNK func_020a04f0(M2C_UNK *, s32);              /* extern */
M2C_UNK func_020b82fc(u16);                         /* extern */
M2C_UNK func_020c4798(M2C_UNK);                     /* extern */
M2C_UNK func_020f8360(s32, M2C_UNK);                /* extern */
extern u8 data_0213ad84;
extern M2C_UNK data_0213b890;
extern M2C_UNK data_0213ba90;
extern M2C_UNK data_0213bae8;
extern M2C_UNK func_020cee90;

void func_020cf910(void) {
    if (data_0213ad84 == 0) {
        func_02076e50(&data_0213bae8);
        func_020a04f0(&data_0213bae8, 0x1A3);
        func_020f8360(M2C_FIELD(((Obj *) &data_0213b890)->unk_258, s32 *, 0xC), 7);
        ((Obj *) &data_0213b890)->unk_260 = 0x141;
        ((Obj *) &data_0213b890)->unk_264 = -0x20;
        ((Obj *) &data_0213b890)->unk_268 = 0x30;
        ((Unk1 *) &data_0213ba90)->unk_6e = -0x4000;
        ((Unk1 *) &data_0213ba90)->unk_6c = -0x1800;
        ((Obj *) &data_0213b890)->unk_44  = &func_020cee90;
        func_0206fcf8(0, 1, 0, 0x100);
        func_020c4798(2);
        func_020b82fc(M2C_FIELD(((Obj *) &data_0213b890)->unk_4c, u16 *, 0x126));
    }
}
