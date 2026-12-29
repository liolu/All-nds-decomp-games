/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x4c];
    void *unk_4c;
} Obj;

M2C_UNK func_020038b8();                   /* extern */
M2C_UNK func_02003a0c();                     /* extern */

void func_020befec(void) {
    u8 temp_r4;

    func_020038b8(&data_02124c48);
    temp_r4 = M2C_FIELD(((Obj *) &data_0213b890)->unk_4c, u8 *, 0x13);
    func_020038b8(*((M2C_UNK *) ((s8 *) &data_02124cf4 + (temp_r4 * 0xC))));
    if (temp_r4 == 0xB) {
        func_02003a0c(1);
        func_020038b8(&data_02124b78);
    }
}
