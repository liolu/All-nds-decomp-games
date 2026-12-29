/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x42020];
    s32 unk_42020;
    u8 unk_42024[0x4];
    void **unk_42028;
} Obj;

void func_020ed248();
void **func_020e3fa0();     /* extern */
M2C_UNK func_020ed678();             /* extern */
M2C_UNK func_020ed6a4();                      /* extern */
M2C_UNK func_020ed878();                      /* extern */
M2C_UNK func_020f268c();                      /* extern */
M2C_UNK func_020f269c();             /* extern */

void func_020ed1ac(void *arg0) {
    M2C_FIELD(*((Obj *) arg0)->unk_42028, M2C_UNK(**)(), 0xC)(((Obj *) arg0)->unk_42028);
    ((Obj *) arg0)->unk_42028 = func_020e3fa0(arg0 + 0x1020, 0x32000, 0xF000);
    ((Obj *) arg0)->unk_42020 = 0;
    func_020f268c(arg0 + 0x42024);
    func_020f269c(arg0 + 0x42024, ((Obj *) arg0)->unk_42028);
    func_020ed878(arg0 + 0x101C);
    func_020ed6a4(arg0);
    func_020ed678(arg0 + 0xC, 3);
    func_020ed248(arg0);
}
