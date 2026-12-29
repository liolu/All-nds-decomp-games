/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct {
    u8 unk_00[0xa8];
    void (*callback)(void);
    u8 padAc[4];
    u8 fB0;
    u8 padB1[3];
    u8 initDone;
} Main;

typedef struct {
    u8 mode;
    u8 state;
} State;

typedef struct {
    u8 unk_00[0x20];
    u8 f20;
} Sub;

extern Main data_0213b2b4;
extern State data_0213b890;
extern Sub data_0213af7c;

void func_0208e8d4(void);
void func_020d69c0(void);
void func_020c47b8(void);
void func_020c46d4(s32, s32);
void func_020b8374(void);
void func_020908e4(void);
void func_020c440c(void);

void func_0208f844(void) {
    if (data_0213b2b4.initDone == 0) {
        data_0213b2b4.initDone = 1;
        func_020c47b8();
        func_020c46d4(0x26, 0);
        data_0213b890.mode = 4;
        func_020b8374();
        func_020908e4();
    }
    func_020c440c();
    if (data_0213b890.state == 5) {
        switch (data_0213b2b4.fB0) {
            case 0:
                data_0213b2b4.callback = func_0208e8d4;
                break;
            default:
                data_0213b2b4.callback = func_020d69c0;
                data_0213af7c.f20      = 0;
                break;
        }
    }
}
