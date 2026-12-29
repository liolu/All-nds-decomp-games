/* compiler: 1.2/sp2p3  */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x3e];
    s16 unk_3e;
    s16 unk_40;
} Obj;

M2C_UNK func_01ffc2b4(M2C_UNK);                     /* extern */
M2C_UNK func_0200d6d0(M2C_UNK, M2C_UNK, M2C_UNK, s32, s32, s32, s32, s32, s32, s32, s32); /* extern */

void func_020b8210(M2C_UNK arg0, M2C_UNK arg1, M2C_UNK arg2, s32 arg3) {
    func_01ffc2b4(arg2);
    func_0200d6d0(arg0, arg1, 0, 0x11004, 0, 0, (s32) ((Obj *) &data_0213af7c)->unk_40, 0,
                  (s32) (s8) ((Obj *) &data_0213af7c)->unk_3e, arg3, 0);
}
