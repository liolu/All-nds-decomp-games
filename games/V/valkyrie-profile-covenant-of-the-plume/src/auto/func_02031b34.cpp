/* compiler: 2.0/sp2p2 */
#include "m2c.h"

struct Item {
    virtual void run(void *a);
};

struct Owner {
    u8 unk_00[0x10];
    Item *unk_10;
    u8 unk_14[0x44];
    void *unk_58;
    u8 unk_5C[0x60];
    Item *unk_BC;
};

extern "C" {
extern M2C_UNK data_020980c0;
extern M2C_UNK data_020b33c0;
extern s32 data_020b37f4;
extern M2C_UNK data_020b3868;
s32 func_0202f514(void *a, void *b);
void func_0202ce80(s32 a, void *b);
void func_0202f46c(void *a, void *b, void *c);
void func_0202f364(void *a, void *b);

void func_02031b34(Owner *arg0) {
    void *r7;
    void *r8;
    if (arg0->unk_58 != 0) {
        r8 = (void *) func_0202f514(arg0->unk_58, &data_020b33c0);
        if (r8 != 0) {
            func_0202ce80(1, &data_020980c0);
        }
        if (r8 != 0) {

            do {
                r7 = *(void **) ((u8 *) r8 + 4);
                func_0202f46c(arg0->unk_58, r8, &data_020b33c0);
                if (r8 != 0) {
                    r8 = (u8 *) r8 - 4;
                }
                ((Item *) r8)->run(&data_020b3868);
                r8 = r7;
            } while (r7 != 0);
        }
        func_0202f364(arg0->unk_58, &data_020b33c0);
        arg0->unk_58 = 0;
    }
    {
        void *p = arg0;
        if (arg0 != 0) {
            p = (u8 *) arg0 + 4;
        }
        func_0202f46c((void *) data_020b37f4, p, &data_020b33c0);
    }
    if (arg0->unk_BC != 0) {
        arg0->unk_BC->run(&data_020b3868);
        arg0->unk_BC = 0;
    }
    if (arg0->unk_10 == 0) {
        return;
    }
    arg0->unk_10->run(&data_020b33c0);
    arg0->unk_10 = 0;
}
}
