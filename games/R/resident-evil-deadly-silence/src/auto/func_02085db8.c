/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x20];
    s16 unk_20;
    s16 unk_22;
} Obj;

M2C_UNK func_02088158(void);

void func_02085db8(void) {
    if (func_02088158() == 0) {
        ((Obj *) &data_021374cc)->unk_20 = 0;
        ((Obj *) &data_021374cc)->unk_22 = 0;
    }
}
