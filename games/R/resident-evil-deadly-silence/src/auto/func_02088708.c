/* compiler: 1.2/sp2p3 */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x2a];
    u8 unk_2a;
    u8 unk_2b;
} Obj;

extern M2C_UNK data_0211f754;
extern M2C_UNK data_0211f764;
extern M2C_UNK data_021375ac;

u8 func_02088708(void) {
    switch (((Obj *) &data_021375ac)->unk_2a) {
        default:
            return ((Obj *) &data_021375ac)->unk_2a;
        case 23:
            return *((u8 *) &data_0211f754 + ((Obj *) &data_021375ac)->unk_2b);
        case 24:
        case 25:
            return *((u8 *) &data_0211f764 + ((Obj *) &data_021375ac)->unk_2b);
    }
}
