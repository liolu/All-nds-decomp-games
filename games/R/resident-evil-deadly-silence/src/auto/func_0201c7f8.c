#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x92];
    u8 unk_92;
    s8 unk_93;
} Obj;

M2C_UNK func_020d9650(void);

void func_0201c7f8(Obj *arg0) {
    if (arg0->unk_92 != 0) {
        arg0->unk_92 = 0U;
        arg0->unk_93 = 0;
    }
    func_020d9650();
}
