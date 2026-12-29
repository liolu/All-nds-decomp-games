/* compiler: 1.2/sp2p3  */
#include "m2c.h"

#include "globals.h"

typedef struct {
    s8 unk_00;
    u8 unk_01[0x63];
    s32 unk_64;
} Obj;

M2C_UNK func_020f3224(M2C_UNK *, s32);              /* extern */
extern M2C_UNK data_021375ac;

void func_02088a20(void) {
    func_020f3224((s32 *) data_0213b3ac, ((Obj *) &data_021375ac)->unk_64);
    ((Obj *) &data_021375ac)->unk_64 = 0;
    ((Obj *) &data_021375ac)->unk_00 = 0;
}
