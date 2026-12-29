/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x92];
    u8 unk_92;
} Obj;

M2C_UNK func_0203e704();                            /* extern */
M2C_UNK func_0203e914();                            /* extern */

void func_0203fb5c(void) {
    u8 temp_r0;

    temp_r0 = ((Obj *) data_027e000c)->unk_92;
    switch (temp_r0) {                              /* irregular */
        case 0:
            func_0203e914();
            return;
        case 3:
            func_0203e704();
            return;
    }
}
