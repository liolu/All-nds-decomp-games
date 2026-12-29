/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x540];
    s32 unk_540;
} Obj;

M2C_UNK func_020df100(s32);                         /* extern */

void func_020053c0(s8 *arg0) {
    if (*arg0 != 0) {
        func_020df100(((Obj *) data_02137264)->unk_540);
    }
}
