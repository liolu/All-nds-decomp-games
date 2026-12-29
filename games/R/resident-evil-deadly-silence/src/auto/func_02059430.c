/* compiler: 1.2/sp2p3  */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x8];
    void *unk_08;
} Obj;

M2C_UNK func_02059a68(void *, u8);                  /* extern */

s32 func_02059430(Obj *arg0) {
    func_02059a68(arg0, M2C_FIELD(arg0->unk_08, u8 *, 1));
    return 0;
}
