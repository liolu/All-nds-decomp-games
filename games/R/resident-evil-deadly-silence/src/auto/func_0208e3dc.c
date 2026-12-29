/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x50];
    u8 unk_50;
    u8 unk_51[0x3];
    s8 unk_54;
    u8 unk_55[0x1f];
    M2C_UNK *unk_74;
    s32 unk_78;
} Obj;

M2C_UNK func_0208e89c();                            /* extern */
M2C_UNK func_0208e8c4(M2C_UNK);                     /* extern */
extern M2C_UNK func_0208dafc;

void func_0208e3dc(void) {
    if (data_0213ad84 == 0) {
        switch (((Obj *) &data_0213b890)->unk_50) { /* irregular */
            case 0:
                func_0208e8c4(1);
                func_0208e89c();
                return;
            case 1:
                ((Obj *) &data_0213b890)->unk_74 = &func_0208dafc;
                ((Obj *) &data_0213b890)->unk_54 = 0;
                ((Obj *) &data_0213b890)->unk_78 = 0;
                return;
            default:
                func_0208e8c4(0);
                func_0208e89c();
                break;
        }
    }
}
