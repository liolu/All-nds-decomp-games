/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xc];
    s32 unk_0c;
    s32 unk_10;
    s32 unk_14;
    s32 unk_18;
} Obj;

void func_020f363c(void);
void func_020f3834(M2C_UNK);
void func_020f38c4(M2C_UNK, M2C_UNK);

extern void (*data_021368cc)(s32, s32);
extern void (*data_021368d0)(s32);

void func_020f3978(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    ((Obj *) &data_02154374)->unk_0c = arg0;
    ((Obj *) &data_02154374)->unk_10 = arg1;
    ((Obj *) &data_02154374)->unk_14 = arg2;
    ((Obj *) &data_02154374)->unk_18 = arg3;
    func_020f363c();
    if (arg4 == 0) {
        return;
    }
    data_021368cc = func_020f38c4;
    data_021368d0 = func_020f3834;
}
