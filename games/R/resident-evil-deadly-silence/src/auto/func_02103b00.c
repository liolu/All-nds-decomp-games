/* compiler: 1.2/sp2p3  */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x64];
    s32 unk_64;
    u8 unk_68[0x4];
    s32 unk_6c;
} Obj;

M2C_UNK func_02103940();                            /* extern */
s32 func_021054ac();                                /* extern */
M2C_UNK func_021054c0(s32);                         /* extern */

void func_02103b00(u16 *arg0) {
    s32 temp_r4;
    Obj *temp_r2;

    temp_r4 = func_021054ac();
    temp_r2 = (Obj *) (*data_0215888c);
    if (arg0 != NULL) {
        *arg0 |= (u16) (1 << temp_r2->unk_6c);
    }
    temp_r2->unk_64 = 0;
    func_02103940();
    func_021054c0(temp_r4);
}
