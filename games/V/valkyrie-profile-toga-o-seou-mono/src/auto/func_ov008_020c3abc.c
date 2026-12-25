/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x18];
    s32 unk_18;
    u16 unk_1C;
    u16 unk_1E;
    s32 unk_20;
    s32 unk_24;
    s32 unk_28;
    u16 unk_2C;
    u16 unk_2E;
    s32 unk_30;
    s32 unk_34;
    u8 unk_38;
    u8 unk_39;
} Save;

int func_0200d858(void);
void func_0200d8a4(u16 id);
void func_0200d8b4(u16 id);
int func_0200de28(int src, int dst, int size, int arg3, int arg4, int arg5, int arg6, int arg7, int arg8);
int func_0200e068(void);
int func_0200e9d0(void);

void func_ov008_020c3abc(Save *save) {
    int result;

    switch (save->unk_1E) {
        case 0:
            break;
        case 1:
            func_0200d8a4(save->unk_2C);
            func_0200de28(save->unk_28, save->unk_20, save->unk_24, 0, 0, 1, 8, 10, 1);
            save->unk_38 = 0;
            save->unk_1C = 0;
            save->unk_1E++;
            break;
        case 2:
            save->unk_1C++;
            if (func_0200e068() == 0) {
                break;
            }
            result = func_0200d858();
            func_0200d8b4(save->unk_2C);
            if (func_0200e9d0() != 0) {
                save->unk_34 = 2;
            } else if (result == 0) {
                save->unk_34 = 1;
            } else if (save->unk_18 > 0) {
                save->unk_34 = 3;
            } else {
                save->unk_18++;
                save->unk_1E = 1;
                break;
            }
            save->unk_1E++;
            break;
        case 3:
            save->unk_38 = 1;
            save->unk_1E = 0;
            break;
        case 4:
            func_0200d8a4(save->unk_2C);
            func_0200de28(save->unk_20, save->unk_28, save->unk_24, 0, 0, 1, 6, 1, 0);
            save->unk_38 = 0;
            save->unk_1C = 0;
            save->unk_1E++;
            break;
        case 5:
            save->unk_1C++;
            if (func_0200e068() == 0) {
                break;
            }
            result = func_0200d858();
            func_0200d8b4(save->unk_2C);
            if (func_0200e9d0() != 0) {
                save->unk_34 = 2;
            } else if (result == 0) {
                save->unk_34 = 1;
            } else if (save->unk_18 > 0) {
                save->unk_34 = 3;
            } else {
                save->unk_18++;
                save->unk_1E = 4;
                break;
            }
            save->unk_1E++;
            break;
        case 6:
            save->unk_38 = 1;
            save->unk_1E = 0;
            break;
    }
}
