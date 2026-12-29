/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x8];
    s32 unk_08;
    s32 unk_0c;
    s32 unk_10;
} Obj;

void func_020f39ec(void);
void func_020f3a40(M2C_UNK);
void func_020f3a98(M2C_UNK);

extern void (*data_021368d4)(s32);
extern void (*data_021368d8)(s32);

void func_020f3b7c(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    ((Obj *) &data_02154390)->unk_08 = arg0;
    ((Obj *) &data_02154390)->unk_0c = arg1;
    ((Obj *) &data_02154390)->unk_10 = arg2;
    func_020f39ec();
    if (arg3 == 0) {
        return;
    }
    data_021368d4 = func_020f3a98;
    data_021368d8 = func_020f3a40;
}
