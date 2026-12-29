/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

#include "globals.h"

typedef struct {
    void *unk_00;
    u8 unk_04[0x9f];
    u8 unk_a3;
} Obj;

s32 func_02075330(M2C_UNK);                         /* extern */
M2C_UNK func_02075608(M2C_UNK);                     /* extern */

s32 func_020755b4(M2C_UNK arg0, M2C_UNK arg1) {
    u8 temp_r0;

    if (M2C_FIELD(((Obj *) data_027e000c)->unk_00, s32 *, 0x10) != 0) {
        temp_r0 = ((Obj *) data_027e000c)->unk_a3;
        if (temp_r0 != 0) {
            ((Obj *) data_027e000c)->unk_a3 = (u8) (temp_r0 - 1);
        }
        func_02075608(arg1);
        return func_02075330(arg0);
    }
    return 0;
}
