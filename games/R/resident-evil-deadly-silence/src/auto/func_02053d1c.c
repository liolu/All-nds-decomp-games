/* compiler: 1.2/sp2p3  */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x47c];
    u8 unk_47c;
} Obj;

extern M2C_UNK data_02144da8;
extern M2C_UNK data_02147cc0;

s32 func_02053d1c(void) {
    if (((Obj *) &data_02147cc0)->unk_47c == 0) {
        return 0;
    }
    return (*((u8 *) ((s8 *) &data_0214813d + (((Obj *) &data_02147cc0)->unk_47c * 4))) * 0x19C) + (s32) &data_02144da8;
}
