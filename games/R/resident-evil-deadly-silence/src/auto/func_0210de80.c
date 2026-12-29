/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

typedef struct {
    u16 unk_00;
} Unk1;

typedef struct {
    u8 unk_00[0x4];
    s32 unk_04;
} Obj;

void func_0210469c(M2C_UNK, M2C_UNK);
M2C_UNK func_0210d918(void);
M2C_UNK func_0210d934(void);

s32 func_0210de80(void) {
    Unk1 *temp_r2;
    Obj *temp_r4;
    u16 temp_r0;

    temp_r4 = (Obj *) func_0210d934();
    if (func_0210d918() != 0) {
        return 0;
    }
    func_0210469c(temp_r4->unk_04, 2);
    temp_r2 = (Unk1 *) (temp_r4->unk_04);
    temp_r0 = temp_r2->unk_00;
    switch (temp_r0) {                              /* irregular */
        case 9:
            func_0210469c((s32) temp_r2 + 0x17E, 2);
            if (M2C_FIELD(temp_r4->unk_04, u16 *, 0x17E) == 0) {
                return 0;
            }
        case 10:
        case 11:
            func_0210469c(temp_r4->unk_04 + 0xB8, 2);
            return (s32) M2C_FIELD(temp_r4->unk_04, u16 *, 0xB8);
        default:
            return 0;
    }
}
