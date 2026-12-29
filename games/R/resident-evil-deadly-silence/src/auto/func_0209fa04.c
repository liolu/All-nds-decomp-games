/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xa8];
    M2C_UNK *unk_a8;
} Unk1;

typedef struct {
    u8 unk_00[0x20];
    s8 unk_20;
} Obj;

s32 func_020b7c6c(M2C_UNK);                         /* extern */
M2C_UNK func_020b8374();                            /* extern */
M2C_UNK func_020b84ec();                            /* extern */
M2C_UNK func_020d914c();                            /* extern */
extern M2C_UNK func_020d69c0;

void func_0209fa04(void) {
    if ((data_0213ad84 == 0) && (func_020b7c6c(0) == 0)) {
        ((Obj *) &data_0213af7c)->unk_20 = 0;
        func_020b84ec();
        func_020b8374();
        func_020d914c();
        ((Unk1 *) &data_0213b2b4)->unk_a8 = &func_020d69c0;
    }
}
