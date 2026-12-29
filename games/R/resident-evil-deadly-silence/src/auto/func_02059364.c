/* compiler: 1.2/sp2p3  */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x8];
    void *unk_08;
} Obj;

M2C_UNK func_02056ea0(void *, M2C_UNK);             /* extern */

s32 func_02059364(Obj *arg0) {
    func_02056ea0(arg0, 3);
    if (M2C_FIELD(arg0->unk_08, u8 *, 1) == 0x10) {
        return 2;
    }
    return 0xA;
}
