/* compiler: 1.2/sp2p3 */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x92];
    u8 unk_92;
    u8 unk_93[0xeb];
    s16 unk_17e;
} Obj;

typedef void (*Handler)(void);
extern Handler data_0211ca24[];
s32 func_020d9650(void);

void func_0203d56c(void) {
    s32 temp_r0;

    temp_r0       = func_020d9650();
    data_027e0024 = temp_r0;
    if ((temp_r0 >> 1) == 0) {
        ((Obj *) data_027e000c)->unk_17e = (s16) (((Obj *) data_027e000c)->unk_17e & 0xFFFE);
        ((Obj *) data_027e000c)->unk_17e = (s16) (((Obj *) data_027e000c)->unk_17e | (data_027e0024 & 1));
    }
    data_0211ca24[((Obj *) data_027e000c)->unk_92]();
}
