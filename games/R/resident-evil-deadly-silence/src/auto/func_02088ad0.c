/* compiler: 1.2/sp2p3  */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x85a];
    u8 unk_85a;
} Obj;

void func_02088ad0(u32 arg0, s32 arg1) {
    if (arg0 >= 0x23U) {
        ((Obj *) &data_0213daa8)->unk_85a = 1U;
        return;
    }
    switch (arg1) {                                 /* irregular */
        case 11:
            ((Obj *) &data_0213daa8)->unk_85a = (u8) * ((u8 *) ((s8 *) &data_0211f7d0 + (arg0 * 8)));
            return;
        case 12:
            ((Obj *) &data_0213daa8)->unk_85a = (u8) * ((u8 *) ((s8 *) &data_0211f7d1 + (arg0 * 8)));
            return;
        case 14:
            ((Obj *) &data_0213daa8)->unk_85a = (u8) * ((u8 *) ((s8 *) &data_0211f7d2 + (arg0 * 8)));
            return;
        default:
            ((Obj *) &data_0213daa8)->unk_85a = 1U;
            return;
    }
}
