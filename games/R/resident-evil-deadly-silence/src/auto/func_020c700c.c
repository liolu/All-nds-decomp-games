/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x21];
    s8 unk_21;
    s8 unk_22;
    u8 unk_23[0x29];
    void *unk_4c;
} Obj;

M2C_UNK func_020c4da4(void *, M2C_UNK *);           /* extern */
M2C_UNK func_020c4dd8(void *);                      /* extern */
M2C_UNK func_020c83d8(void *, void *);              /* extern */

void func_020c700c(void) {
    M2C_FIELD(((Obj *) &data_0213b890)->unk_4c, s16 *, 0x10) =
        (s16) (M2C_FIELD(((Obj *) &data_0213b890)->unk_4c, s16 *, 0x10) - 1);
    if (M2C_FIELD(((Obj *) &data_0213b890)->unk_4c, s16 *, 0x10) == 0) {
        M2C_FIELD(((Obj *) &data_0213b890)->unk_4c, s16 *, 0x10) = 0x1E;
        M2C_FIELD(((Obj *) &data_0213b890)->unk_4c, s16 *, 0x12) =
            (s16) (M2C_FIELD(((Obj *) &data_0213b890)->unk_4c, s16 *, 0x12) + 1);
        if (M2C_FIELD(((Obj *) &data_0213b890)->unk_4c, s16 *, 0x12) == 3) {
            ((Obj *) &data_0213b890)->unk_21                         = 3;
            ((Obj *) &data_0213b890)->unk_22                         = 0;
            M2C_FIELD(((Obj *) &data_0213b890)->unk_4c, s16 *, 0x10) = 0x1E;
            M2C_FIELD(((Obj *) &data_0213b890)->unk_4c, s16 *, 0x12) = 0;
            M2C_FIELD(((Obj *) &data_0213b890)->unk_4c, s8 *, 0x49)  = 0x32;
        }
    }
    if (M2C_FIELD(((Obj *) &data_0213b890)->unk_4c, s16 *, 0x12) != 0) {
        func_020c4dd8(((Obj *) &data_0213b890)->unk_4c + 0x120);
        func_020c4da4(((Obj *) &data_0213b890)->unk_4c + 0x120, &data_0212585c);
        func_020c83d8(((Obj *) &data_0213b890)->unk_4c + 0x120, ((Obj *) &data_0213b890)->unk_4c + 0x108);
    }
}
