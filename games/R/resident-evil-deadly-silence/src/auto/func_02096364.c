/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x2];
    u16 unk_02;
} Unk1;

typedef struct {
    u8 unk_00[0xa8];
    M2C_UNK *unk_a8;
    u8 unk_ac[0xc];
    void *unk_b8;
} Obj;

void func_0209f5a8();
void func_0209f4c8();
M2C_UNK func_020038b8();                   /* extern */
M2C_UNK func_02003a0c();                     /* extern */
M2C_UNK func_0201367c();                            /* extern */
M2C_UNK func_0206fcf8(); /* extern */
M2C_UNK func_0209f870();                            /* extern */
s32 func_020b7c6c();                         /* extern */
M2C_UNK func_020b7d20();                     /* extern */
M2C_UNK func_020b84ec();                            /* extern */
extern M2C_UNK func_0209fb40;

void func_02096364(void) {
    u8 temp_r0;

    temp_r0 = M2C_FIELD(((Obj *) &data_0213b2b4)->unk_b8, u8 *, 1);
    switch (temp_r0) {                              /* irregular */
        case 0:
            func_0206fcf8(4, 1, 1, 0x1000);
            func_020b7d20(0x5A);
            M2C_FIELD(((Obj *) &data_0213b2b4)->unk_b8, u8 *, 1) =
                (u8) (M2C_FIELD(((Obj *) &data_0213b2b4)->unk_b8, u8 *, 1) + 1);
            return;
        case 1:
            M2C_FIELD(((Obj *) &data_0213b2b4)->unk_b8, u8 *, 0x2F60) =
                (u8) (M2C_FIELD(((Obj *) &data_0213b2b4)->unk_b8, u8 *, 0x2F60) & ~2);
            M2C_FIELD(((Obj *) &data_0213b2b4)->unk_b8, u8 *, 0x2F60) =
                (u8) (M2C_FIELD(((Obj *) &data_0213b2b4)->unk_b8, u8 *, 0x2F60) & ~8);
            M2C_FIELD(((Obj *) &data_0213b2b4)->unk_b8, u8 *, 0x2F60) =
                (u8) (M2C_FIELD(((Obj *) &data_0213b2b4)->unk_b8, u8 *, 0x2F60) & ~4);
            M2C_FIELD(((Obj *) &data_0213b2b4)->unk_b8, u8 *, 0x2F60) =
                (u8) (M2C_FIELD(((Obj *) &data_0213b2b4)->unk_b8, u8 *, 0x2F60) & ~0x10);
            func_0209f870();
            func_020038b8(&data_021204d0);
            func_02003a0c(0);
            func_02003a0c(3);
            func_0209f5a8(((Obj *) &data_0213b2b4)->unk_b8 + 0x790, 0, 2);
            func_0209f4c8(((Obj *) &data_0213b2b4)->unk_b8 + 0x790, 2, &data_02120c4c, 0xE763, 0);
            func_0206fcf8(0, 2, 0, 0x100);
            M2C_FIELD(((Obj *) &data_0213b2b4)->unk_b8, u8 *, 1) =
                (u8) (M2C_FIELD(((Obj *) &data_0213b2b4)->unk_b8, u8 *, 1) + 1);
            return;
        case 2:
            if ((data_0213ad84 == 0) && (((Unk1 *) &data_0213ad3c)->unk_02 & 0x10)) {
                func_0201367c();
                func_0206fcf8(2, 1, 1, 0x80);
                M2C_FIELD(((Obj *) &data_0213b2b4)->unk_b8, u8 *, 1) =
                    (u8) (M2C_FIELD(((Obj *) &data_0213b2b4)->unk_b8, u8 *, 1) + 1);
                return;
            }
            return;
        default:
            if (func_020b7c6c(0) == 0) {
                func_020b84ec();
                ((Obj *) &data_0213b2b4)->unk_a8 = &func_0209fb40;
                func_0206fcf8(4, 1, 1, 0x100);
            }
            break;
    }
}
