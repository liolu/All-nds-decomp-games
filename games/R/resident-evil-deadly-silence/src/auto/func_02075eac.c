/* compiler: 1.2/sp2p3  */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x930];
    void *unk_930;
} Obj;

M2C_UNK func_020a04f0(M2C_UNK *, M2C_UNK);          /* extern */
M2C_UNK func_020f8360(s32, M2C_UNK);                /* extern */
M2C_UNK func_020f8678(s32, M2C_UNK, M2C_UNK);       /* extern */

void func_02075eac(void) {
    func_020a04f0(&data_0214e5f0, 0x16);
    func_020f8678(M2C_FIELD(((Obj *) &data_0214dcc0)->unk_930, s32 *, 0xC), 1, 0x3F000000);
    func_020f8360(M2C_FIELD(((Obj *) &data_0214dcc0)->unk_930, s32 *, 0xC), 7);
}
