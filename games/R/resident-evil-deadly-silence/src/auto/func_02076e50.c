/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

#include "globals.h"

typedef struct {
    s16 unk_00;
    u8 unk_02[0x2];
    s32 unk_04;
    s32 unk_08;
    s32 unk_0c;
    s32 unk_10;
} Obj;

M2C_UNK func_0207718c(void *);                      /* extern */
M2C_UNK func_0207729c(void *);                      /* extern */
M2C_UNK func_0209ffcc(void *);                      /* extern */
M2C_UNK func_020f43ac(void *, s32);                 /* extern */
M2C_UNK func_020f829c(M2C_UNK *, s32);              /* extern */

void func_02076e50(void **arg0) {
    Obj *temp_r4;

    temp_r4 = (Obj *) (*arg0);
    *arg0   = NULL;
    if (temp_r4 != NULL) {
        func_0209ffcc(temp_r4);
        if (temp_r4->unk_08 != 0) {
            func_020f43ac((u8 *) temp_r4 + 0x20, temp_r4->unk_10);
            func_020f829c(&data_0213b38c, temp_r4->unk_10);
            func_0207718c((u8 *) temp_r4 + 8);
        }
        if (temp_r4->unk_04 != 0) {
            func_0207729c((u8 *) temp_r4 + 4);
        }
        temp_r4->unk_0c = 0;
        temp_r4->unk_10 = 0;
        temp_r4->unk_00 = 0;
    }
}
