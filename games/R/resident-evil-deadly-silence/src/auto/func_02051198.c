/* compiler: 1.2/sp2p3 */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x7b0];
    s32 unk_7b0;
} Unk1;

typedef struct {
    u8 unk_00[0xb];
    u8 unk_0b;
    u8 unk_0c[0xc];
    s32 unk_18;
    u8 unk_1c[0x74];
    u8 unk_90;
    u8 unk_91[0x5];
    u8 unk_96;
} Obj;

u8 func_0200ea0c(void *, s32, u8);
typedef void (*Fn)(void);
extern Fn data_0211cefc[];

void func_02051198(void) {
    u8 temp_r0;

    data_0211cefc[((Obj *) data_027e000c)->unk_90]();
    ((Obj *) data_027e000c)->unk_18 = 0;
    ((Obj *) data_027e000c)->unk_0b =
        func_0200ea0c((u8 *) data_027e000c + 0x30, ((Unk1 *) &data_0214bcc0)->unk_7b0, ((Obj *) data_027e000c)->unk_0b);
    temp_r0 = ((Obj *) data_027e000c)->unk_96;
    if (temp_r0 != 0) {
        ((Obj *) data_027e000c)->unk_96 = (u8) (temp_r0 - 1);
    }
}
