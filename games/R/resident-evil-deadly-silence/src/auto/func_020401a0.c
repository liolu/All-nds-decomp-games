/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

extern s32 data_0211cbbc;

typedef struct {
    void *unk_00;
    u8 unk_04[0x2];
    s8 unk_06;
    u8 unk_07;
    s8 unk_08;
    u8 unk_09[0x8a];
    u8 unk_93;
    u8 unk_94[0x2];
    s8 unk_96;
    u8 unk_97;
    s8 unk_98;
    u8 unk_99[0x8];
    s8 unk_a1;
    u8 unk_a2;
    s8 unk_a3;
} Obj;

typedef struct {
    s32 w[3];
} Copy12;

s32 func_0209fbcc();                              /* extern */
M2C_UNK func_020adad0();                         /* extern */
M2C_UNK func_020adce4();   /* extern */
typedef struct {
    s32 flags;
    Copy12 v;
    u8 pad[0x48];
} Part;
extern Part *data_021402e8;

void func_020401a0(Obj *arg0) {
    u8 i;
    Part *part;

    switch (arg0->unk_93) {                              /* irregular */
        case 0:
            arg0->unk_93 = 1U;
            arg0->unk_a1 = 3;
            arg0->unk_a2 = 0U;
            arg0->unk_a3 = 0;
            arg0->unk_98 = 0;
            arg0->unk_96 = 1;
            func_020adad0(0x805B);
        /* fallthrough */
        case 1:
            func_020adce4(0, 0x400, 0);
            if (arg0->unk_a2 == 0x12) {
                for (i = 1; i < 9; i++) {
                    func_0209fbcc(i);
                }
            }
            if (arg0->unk_a2 == 0x13) {
                func_0209fbcc(0xAU);
                func_0209fbcc(0xBU);
                func_0209fbcc(0xFU);
                func_0209fbcc(0x10U);
            }
            return;
        case 2:
            part = &data_021402e8[M2C_FIELD(M2C_FIELD(arg0->unk_00, void **, 0x14), u8 *, 1)];
            part->flags &= ~1;
            part->v      = *(Copy12 *) &data_0211cbbc;
            arg0->unk_06 = 0;
            arg0->unk_08 = 0;
    }
}
