/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x1fc];
    u32 unk_1fc;
} Unk1;

typedef struct {
    u8 unk_00[0x4];
    u8 unk_04;
} Obj;

void func_020956d8(s32);
void func_0209572c(void);

void func_02095808(u32 arg0) {
    u32 sel;
    u8 *tbl;

    if ((((Obj *) &data_0213ad48)->unk_04 != 0) && (arg0 <= 0x20U)) {
        sel = (((Unk1 *) &data_0213bb18)->unk_1fc << 0x1E) >> 0x1F;
        tbl = (u8 *) &data_0212036c;
        func_020956d8(((u32 *) ((u8 *) &data_0212041c + sel * 0x2C))[tbl[arg0]]);
        func_0209572c();
    }
}
