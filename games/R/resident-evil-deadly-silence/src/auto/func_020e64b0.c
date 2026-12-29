/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x10];
    s32 unk_10;
    s32 unk_14;
    u8 unk_18[0x1cc];
    s32 unk_1e4;
    u8 unk_1e8[0x4];
    s32 unk_1ec;
} Obj;

void func_020e45d8(void);
void func_02103a58(M2C_UNK);
void func_02103b00(M2C_UNK);

void func_020e64b0(void) {
    if (((Obj *) &data_02153054)->unk_10 == 1) {
        do {
            func_02103a58(((Obj *) &data_02153054)->unk_1e4);
            func_020e45d8();
            ((Obj *) &data_02153054)->unk_1ec = (s32) (((Obj *) &data_02153054)->unk_1ec + 1);
            func_02103b00(0);
        } while (((Obj *) &data_02153054)->unk_10 == 1);
    }
    ((Obj *) &data_02153054)->unk_14 = 1;
}
