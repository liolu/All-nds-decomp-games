/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x8];
    s32 unk_08;
    u8 unk_0c[0x8];
    s32 unk_14;
    u8 unk_18[0x1cc];
    s32 unk_1e4;
    s32 unk_1e8;
} Obj;

void func_020e45f8(void);
void func_020e4608(void);
void func_020e5ff8(void);
void func_02103a58(M2C_UNK);
void func_02103b00(M2C_UNK);

void func_020e6514(void) {
    if (((Obj *) &data_02153054)->unk_08 == 1) {
        do {
            if (((Obj *) &data_02153054)->unk_14 == 1) {
                func_02103a58(((Obj *) &data_02153054)->unk_1e4);
            } else {
                func_02103a58((s32) &data_02153110);
            }
            func_020e4608();
            func_020e45f8();
            ((Obj *) &data_02153054)->unk_1e8 = (s32) (((Obj *) &data_02153054)->unk_1e8 + 1);
            func_02103b00(0);
        } while (((Obj *) &data_02153054)->unk_08 == 1);
    }
    func_020e5ff8();
}
