/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct Task {
    u8 unk_00;
    u8 active;
    u8 pad_02[0xA6];
    void (*func)(void);
} Task;

extern u16 data_0213ad84;
extern u8 data_0213af7c[];
extern u8 data_0213b890[];
extern Task data_0213b2b4;
u8 func_020b79d4(s32 a);
void func_020b8374(void);
s32 func_02087d68(void);
void func_0208e8d4(void);
void func_020d69c0(void);
void func_02072550(void);
void func_020ae394(void);

void func_020bcd38(void) {
    if (data_0213ad84 == 0) {
        data_0213b2b4.active = 1;
        if (data_0213af7c[0x20] == 2) {
            if (func_020b79d4(1) != 1) {
                func_020b8374();
                switch (data_0213b890[0x1D]) {
                    case 0:
                        data_0213b2b4.func = func_0208e8d4;
                        break;
                    default:
                        if (func_02087d68() == 0) {
                            data_0213b2b4.func = func_020d69c0;
                        } else {
                            data_0213b2b4.func = func_02072550;
                        }
                        break;
                }
            }
        } else {
            switch (data_0213b890[0x1D]) {
                case 0: {
                    extern void func_020d69c0(void);
                    data_0213b2b4.func = func_020d69c0;
                    break;
                }
                default:
                    data_0213b2b4.func = func_020ae394;
                    break;
            }
        }
    }
}
