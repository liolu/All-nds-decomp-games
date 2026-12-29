/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x1fc];
    s32 unk_1fc;
} Unk2;

typedef struct {
    u8 unk_00;
    u8 unk_01;
} Unk1;

typedef struct {
    u8 unk_00[0x4];
    u8 unk_04;
} Obj;

s32 func_02088648();                                /* extern */
u8 func_02088674();                                 /* extern */

u8 func_020b6b5c(void) {
    if (func_02088648() != 0) {
        return func_02088674();
    }
    if (((Obj *) &data_0213ad48)->unk_04 == 0) {
        return (u8) (((u32) * ((M2C_UNK *) ((s8 *) &data_02123660 + (((Unk1 *) &data_0213ad98)->unk_00 * 4))) >>
                      ((Unk1 *) &data_0213ad98)->unk_01) &
                     1);
    }
    return (u8) (((u32) ((s32 *) &data_02123654)[((u32) (((Unk2 *) &data_0213bb18)->unk_1fc << 0x1C) >> 0x1E)] >>
                  ((Unk1 *) &data_0213ad98)->unk_01) &
                 1);
}
