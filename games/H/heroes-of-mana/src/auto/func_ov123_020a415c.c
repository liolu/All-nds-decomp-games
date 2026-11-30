/* compiler: 1.2/sp3 */
#include "m2c.h"

typedef struct {
    u8 unk_0[0x10];
    void *p10;
    u8 unk_14;
    u8 c15;
    u8 unk_16[0x1A0 - 0x16];
    s32 st;
} Gs;

typedef struct {
    u8 unk_0[0xB4];
    s32 fb4;
} Obj;

void func_ov123_0208d6f8(Obj *o);
Gs *func_ov123_0209d368(void);
void func_ov123_0208d4cc(void *p);

void func_ov123_020a415c(Obj *o) {
    if (o == NULL) {
        return;
    }
    func_ov123_0208d6f8(o);
    if (o->fb4 != 0) {
        return;
    }
    switch (func_ov123_0209d368()->c15) {
        case 0:
        case 1:
            switch (func_ov123_0209d368()->st) {
                case 1:
                case 2:
                case 3:
                case 4:
                case 6:
                case 11:
                    func_ov123_0208d4cc(func_ov123_0209d368()->p10);
                    break;
            }
            break;
        case 2:
            if (func_ov123_0209d368()->st == 11) {
                func_ov123_0208d4cc(func_ov123_0209d368()->p10);
            }
            break;
    }
}
