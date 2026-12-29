/* compiler: 1.2/sp2p3 */
#include "m2c.h"

#include "globals.h"

typedef struct {
    s32 *unk_00;
    u8 unk_04[0xdc];
    s32 unk_e0;
} Obj;

M2C_UNK func_02103b00(void *);
s32 func_021054ac();
M2C_UNK func_021054c0(s32);

s32 func_0210c11c(void) {
    Obj *temp_r6;
    s32 temp_r5;
    u8 *temp_r4;

    temp_r6 = (Obj *) ((u8 *) &data_0215a960);
    temp_r5 = func_021054ac();
    if (temp_r6->unk_e0 & 4) {
        temp_r4 = (u8 *) temp_r6 + 0xDC;
        do {
            func_02103b00(temp_r4);
        } while (temp_r6->unk_e0 & 4);
    }
    func_021054c0(temp_r5);
    if (*temp_r6->unk_00 == 0) {
        return 1;
    }
    return 0;
}
