/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x4];
    u8 unk_04;
} Obj;

M2C_UNK func_020956d8(M2C_UNK);                     /* extern */
M2C_UNK func_0209572c();                            /* extern */

void func_02095764(void) {
    if (((Obj *) &data_0213ad48)->unk_04 != 0) {
        func_020956d8(0x64);
        func_0209572c();
    }
}
