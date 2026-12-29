/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

extern u8 data_0211d128[];

typedef struct Menu {
    u8 unk_00[0xA8];
    void *fA8;
    u8 unk_ac[8];
    u8 fB4;
    u8 unk_b5[3];
    u8 *fB8;
} Menu;
typedef struct Screen {
    u8 f0;
    u8 f1;
    u8 unk_02[0x1F];
    u8 f21;
    u8 unk_22[2];
    u8 f24;
    u8 unk_25;
    u16 f26;
} Screen;
extern Menu data_0213b2b4;
extern Screen data_0213b890;
void func_020c4798(s32);
extern u16 data_0213ad84;
void func_020779b4(void);
void func_02092b2c(void);
void func_020b84ec(void);
void func_02056848(void);
void func_02056ad0(s32, s32);
void func_020c440c(void);

void func_02056b00(void) {
    func_02092b2c();
    switch (data_0213b2b4.fB4) {
        case 0:
            if (data_0213ad84 == 0) {
                func_020b84ec();
                func_02056848();
                func_02056ad0(0x20, 0xB);
                data_0213b2b4.fB4 = 1;
            }
            break;
        case 1:
            func_020c440c();
            if (data_0213b890.f1 == 5) {
                func_02056ad0(0x20, data_0213b2b4.fB8[0] + 0xD);
                data_0213b2b4.fB4 = 2;
            }
            break;
        case 2:
            func_020c440c();
            if (data_0213b890.f1 == 5) {
                func_02056ad0(0x22, 0);
                data_0213b2b4.fB4 = 3;
            }
            break;
        case 3:
            func_020c440c();
            if (data_0213b890.f1 == 5) {
                if (data_0211d128[data_0213b2b4.fB8[0]] & 1) {
                    func_02056ad0(0x20, 0x14);
                    data_0213b2b4.fB4 = 4;
                } else {
                    func_02056ad0(0x23, 0);
                    data_0213b2b4.fB4 = 5;
                }
            }
            break;
        case 4:
            func_020c440c();
            if (data_0213b890.f1 == 5) {
                func_02056ad0(0x23, 0);
                data_0213b2b4.fB4 = 5;
            }
            break;
        default:
            func_020c440c();
            if (data_0213b890.f1 == 5) {
                data_0213b2b4.fA8 = func_020779b4;
            }
            break;
    }
}
