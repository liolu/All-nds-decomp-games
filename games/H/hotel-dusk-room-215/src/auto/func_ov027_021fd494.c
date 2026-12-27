#include "m2c.h"

typedef struct {
    s8 unk_000[0xC];
    s8 unk_00C[0x2A0];
    u16 unk_2AC;
    s8 unk_2AE[0x2E0 - 0x2AE];
    s8 unk_2E0[0x43E - 0x2E0];
    s16 unk_43E;
    s8 unk_440[0x66E - 0x440];
    s16 unk_66E;
    s8 unk_670[0x692 - 0x670];
    u8 unk_692;
} Obj;

void func_0202750c(void *);
void func_020895f4(void *);
void func_ov027_021fdc14(Obj *, s16);
void func_ov027_021ff2bc(Obj *);
void func_ov027_021ff340(Obj *);
void func_ov027_021ff708(Obj *);
void func_ov027_021ffad8(Obj *);

void func_ov027_021fd494(Obj *arg0) {
    func_020895f4(arg0->unk_2E0);
    switch (arg0->unk_2AC) {
        case 0:
            break;
        case 1:
            if (arg0->unk_692 != 0) {
                break;
            }
            switch (arg0->unk_43E) {
                case 0:
                    break;
                case 1:
                    func_ov027_021ff2bc(arg0);
                    break;
                case 100:
                    func_ov027_021fdc14(arg0, arg0->unk_66E);
                    func_ov027_021ff340(arg0);
                    break;
                case 101:
                    func_ov027_021fdc14(arg0, arg0->unk_66E);
                    func_ov027_021ff340(arg0);
                    break;
                case 102:
                    func_ov027_021fdc14(arg0, arg0->unk_66E);
                    break;
                case 200:
                    func_ov027_021fdc14(arg0, arg0->unk_66E);
                    func_ov027_021ff340(arg0);
                    break;
                case 201:
                    func_ov027_021fdc14(arg0, arg0->unk_66E);
                    func_ov027_021ff340(arg0);
                    break;
                case 202:
                    func_ov027_021fdc14(arg0, arg0->unk_66E);
                    func_ov027_021ff340(arg0);
                    break;
                case 203:
                    func_ov027_021fdc14(arg0, arg0->unk_66E);
                    break;
                case 204:
                    break;
                case 205:
                    break;
            }
            func_ov027_021ffad8(arg0);
            func_ov027_021ff708(arg0);
            break;
        case 2:
            break;
    }
    func_0202750c(arg0->unk_00C);
}
