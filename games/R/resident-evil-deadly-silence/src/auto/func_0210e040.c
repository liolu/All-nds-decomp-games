/* compiler: 1.2/sp2p3  */
#include "m2c.h"

typedef struct {
    u8 unk_00[0xc];
    s32 unk_0c;
} Unk1;

typedef struct {
    u8 unk_00[0x4];
    void *unk_04;
} Obj;

M2C_UNK func_0210469c(void *, M2C_UNK);             /* extern */
s32 func_0210d814(M2C_UNK, M2C_UNK, M2C_UNK);       /* extern */
void *func_0210d934();                              /* extern */

s32 func_0210e040(void) {
    Unk1 *temp_r2;
    Obj *temp_r4;

    temp_r4 = (Obj *) func_0210d934();
    if (func_0210d814(2, 7, 8) != 0) {
        return 0;
    }
    func_0210469c(temp_r4->unk_04 + 0xC, 4);
    temp_r2 = (Unk1 *) (temp_r4->unk_04);
    if (temp_r2->unk_0c == 1) {
        return 0;
    }
    func_0210469c((u8 *) temp_r2 + 0x18E, 4);
    return (M2C_FIELD(temp_r4->unk_04, u16 *, 0x18E) + 0x1F) & ~0x1F;
}
