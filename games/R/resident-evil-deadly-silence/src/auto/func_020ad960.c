/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x53c];
    u8 *unk_53c;
} Unk1;

typedef struct {
    u8 unk_00[0xf4e];
    u8 unk_f4e;
} Obj;

M2C_UNK func_020ad928(M2C_UNK);                     /* extern */

void func_020ad960(void) {
    if (((u32) ((Obj *) &data_02143cc0)->unk_f4e <= 1U) &&
        (((Obj *) &data_02143cc0)->unk_f4e != *((Unk1 *) &data_02147cc0)->unk_53c)) {
        func_020ad928(1);
    }
}
