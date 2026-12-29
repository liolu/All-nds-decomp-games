/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x7b0];
    s32 unk_7b0;
} Unk1;

typedef struct {
    u8 unk_00[0xa];
    u8 unk_0a;
    u8 unk_0b;
    void *unk_0c;
    u8 unk_10[0x80];
    u8 unk_90;
    u8 unk_91[0xed];
    s16 unk_17e;
    u8 unk_180[0x2];
    s16 unk_182;
    u16 unk_184;
} Obj;

void func_0203e398();
s16 func_01ffabf8();               /* extern */
s16 func_01ffbe38();                     /* extern */
M2C_UNK func_01ffd5dc();                            /* extern */
u8 func_0200ea0c();                  /* extern */
s32 func_0205587c();                          /* extern */
M2C_UNK func_020a3084();                            /* extern */
extern void (*data_0211ca80[])(void);

void func_0203fda0(void) {
    if (func_0205587c(data_027e000c) != 0) {
        data_0211ca80[((Obj *) data_027e000c)->unk_90]();
        if (((Obj *) data_027e000c)->unk_184 != 0) {
            func_020a3084(data_027e000c);
            ((Obj *) data_027e000c)->unk_17e = func_01ffabf8(&data_02144c04, data_027e000c);
            func_01ffd5dc();
            ((Obj *) data_027e000c)->unk_182 =
                func_01ffbe38(data_027e000c + 0x30, M2C_FIELD(((Obj *) data_027e000c)->unk_0c, u16 *, 0xA));
        }
    }
    ((Obj *) data_027e000c)->unk_0b =
        func_0200ea0c(data_027e000c + 0x30, ((Unk1 *) &data_0214bcc0)->unk_7b0, ((Obj *) data_027e000c)->unk_0b);
    if (((Obj *) data_027e000c)->unk_0a != 0) {
        ((Obj *) data_027e000c)->unk_0b = 0U;
    }
    func_0203e398();
}
