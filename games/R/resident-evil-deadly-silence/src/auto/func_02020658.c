#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x91];
    s8 unk_91;
} Obj;

M2C_UNK func_02075738(M2C_UNK, M2C_UNK);

void func_02020658(Obj *arg0) {
    arg0->unk_91 = 0;
    func_02075738(0, 0x100);
}
