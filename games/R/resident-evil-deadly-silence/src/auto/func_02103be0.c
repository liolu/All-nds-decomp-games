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
M2C_UNK func_02103a8c(void *);                      /* extern */
M2C_UNK func_02103edc(void *);                      /* extern */
M2C_UNK func_021044d0(void *);                      /* extern */
M2C_UNK func_02105528();                            /* extern */

void func_02103be0(void) {
    Obj *temp_r4;

    temp_r4 = (Obj *) (*data_0215888c);
    func_021044d0(temp_r4);
    func_02103edc(temp_r4);
    *((M2C_UNK *) ((s8 *) &data_021588a8 + (temp_r4->unk_6c * 4))) = 0;
    temp_r4->unk_64                                                = 2;
    func_02103a8c((u8 *) temp_r4 + 0x90);
    func_02103940();
    func_02105528();
}
