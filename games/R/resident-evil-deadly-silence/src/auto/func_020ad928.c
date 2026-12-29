/* compiler: 1.2/sp2p3  */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x53c];
    u8 *unk_53c;
} Unk1;

typedef struct {
    u8 unk_00[0xf4e];
    u8 unk_f4e;
    u8 unk_f4f[0x86];
    u8 unk_fd5;
} Obj;

void func_020ad928(s32 arg0) {
    if ((((Obj *) &data_02143cc0)->unk_fd5 == 4) && (arg0 == 0)) {
        return;
    }
    ((Obj *) &data_02143cc0)->unk_f4e = (u8) * ((Unk1 *) &data_02147cc0)->unk_53c;
}
