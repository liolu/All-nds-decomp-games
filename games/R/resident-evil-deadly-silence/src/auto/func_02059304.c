/* compiler: 1.2/sp2p3  */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x8];
    void *unk_08;
} Obj;

M2C_UNK func_02056ea0(void *, M2C_UNK);             /* extern */
M2C_UNK func_020b3a00(M2C_UNK *, u8);               /* extern */

s32 func_02059304(Obj *arg0) {
    func_02056ea0(arg0, 3);
    func_020b3a00((s32 *) data_0213db04, M2C_FIELD(arg0->unk_08, u8 *, 2));
    return 4;
}
