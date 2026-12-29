/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x8];
    s32 unk_08;
    u8 unk_0c[0x4];
    s32 unk_10;
} Obj;

M2C_UNK func_0207718c(void *);                      /* extern */
M2C_UNK func_020f43ac(void *, s32);                 /* extern */
M2C_UNK func_020f829c(M2C_UNK *, s32);              /* extern */

void func_02076ecc(Obj *arg0) {
    if ((arg0 != NULL) && (arg0->unk_08 != 0)) {
        func_020f43ac((u8 *) arg0 + 0x20, arg0->unk_10);
        func_020f829c(&data_0213b38c, arg0->unk_10);
        func_0207718c((u8 *) arg0 + 8);
        arg0->unk_10 = 0;
    }
}
