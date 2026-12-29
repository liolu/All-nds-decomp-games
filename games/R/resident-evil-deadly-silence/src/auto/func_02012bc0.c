/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xf84];
    s32 unk_f84;
    s32 unk_f88;
    s32 unk_f8c;
} Obj;

void func_0200fcc4(M2C_UNK);
void func_02010f2c(M2C_UNK);
void func_020c46b4(M2C_UNK);

void func_02012bc0(s32 arg0, s32 arg1) {
    func_02010f2c(arg1);
    ((Obj *) &data_0214ccc0)->unk_f84 = 0;
    ((Obj *) &data_0214ccc0)->unk_f88 = 0;
    ((Obj *) &data_0214ccc0)->unk_f8c = 0;
    func_0200fcc4(arg1);
    func_020c46b4(0);
}
