/* compiler: 1.2/sp2p3  */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xe];
    s8 unk_0e;
} Obj;

M2C_UNK func_020a04f0(M2C_UNK *);                   /* extern */
M2C_UNK func_020c36f4();                            /* extern */

void func_020c3708(s32 arg0, s8 arg1) {
    func_020c36f4();
    ((Obj *) &data_02143cc0)->unk_0e = arg1;
    if (*((u16 *) ((s8 *) &data_0211de34 + (arg0 * 8))) != 0) {
        func_020a04f0(&data_0213bae8);
    }
    ((Obj *) &data_02143cc0)->unk_0e = 0;
}
