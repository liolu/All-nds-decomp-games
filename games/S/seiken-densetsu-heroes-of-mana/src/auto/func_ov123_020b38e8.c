/* compiler: 1.2/sp3 */
#include "m2c.h"

typedef struct {
    u8 pad[0x28];
    u8 f28;
    u8 pad2;
} Unit;
typedef struct {
    Unit *units;
    s32 f4;
    s32 f8;
    s32 fc;
    s32 a[5];
    s32 b[5];
    s32 f38;
    s32 f3c;
    u8 pad40[0x12];
    u8 f52;
    u8 f53;
    u8 f54;
} G;

extern G *data_ov123_020dfb14;
extern u8 data_ov123_020dfb0c;
extern void func_ov123_020bbfa4(void);
extern void func_ov123_020ba980(void);
extern void func_ov123_020b5270(void);
extern void func_ov123_020bca5c(void);

s32 func_ov123_020a9d94(void);
void func_ov123_020a9f34(void);
void func_ov123_020aa2fc(void);
void func_ov123_020ae04c(s32, s32);
void func_ov123_020ae088(s32, s32);
void func_ov123_020ae09c(void *);
void func_ov123_020bd9c8(void);
void func_ov123_020be058(void);
void func_ov123_020be650(void);
void func_ov123_020bed04(u8);
u8 *func_ov123_020bf244(void);
void func_ov123_020bf1e4(void *);
void func_ov123_020c447c(s32);
s32 func_ov123_020c5468(s32);
void func_ov123_020c5768(s32);
void func_ov123_020c5f78(s32, s32);
void func_ov123_020c6070(void *);
void func_ov123_020c6a54(s32);
void func_ov123_020c71e4(s32, s32);

void func_ov123_020b38e8(void) {
    s32 i;

    if (func_ov123_020c5468(1) != 0) {
        return;
    }
    if (func_ov123_020c5468(0) != 0) {
        return;
    }
    if (func_ov123_020a9d94() == 0) {
        return;
    }
    func_ov123_020c71e4(1, data_ov123_020dfb14->f3c);
    for (i = 0; i < 5; i++) {
        if (data_ov123_020dfb14->a[i] != 0) {
            func_ov123_020c6a54(data_ov123_020dfb14->a[i]);
        }
        if (data_ov123_020dfb14->b[i] != 0) {
            func_ov123_020c6a54(data_ov123_020dfb14->b[i]);
        }
    }
    func_ov123_020c5768(data_ov123_020dfb14->fc);
    func_ov123_020be058();
    func_ov123_020aa2fc();
    func_ov123_020a9f34();
    func_ov123_020bd9c8();
    func_ov123_020c447c(data_ov123_020dfb14->f4);
    func_ov123_020c447c(data_ov123_020dfb14->f8);
    func_ov123_020c5f78(1, 1);
    func_ov123_020c5f78(0, 0x1D);
    *(volatile s32 *) 0x04000010 = 0;
    *(volatile s32 *) 0x04000018 = 0;
    if (data_ov123_020dfb14->f54 == 0) {
        func_ov123_020be650();
        func_ov123_020bed04(func_ov123_020bf244()[0xF4]);
        func_ov123_020ae088(2, 0);
        func_ov123_020ae09c((void *) func_ov123_020bbfa4);
    } else if (data_ov123_020dfb0c == 4) {
        func_ov123_020be650();
        func_ov123_020ae088(0, 1);
        func_ov123_020ae09c((void *) func_ov123_020ba980);
    } else {
        func_ov123_020bf1e4(&data_ov123_020dfb14->units[data_ov123_020dfb14->f52]);
        func_ov123_020ae088(0, 0);
        if (data_ov123_020dfb14->units[data_ov123_020dfb14->f52].f28 != 0) {
            func_ov123_020ae088(0, 1);
            func_ov123_020ae04c(1, 1);
            func_ov123_020ae09c((void *) func_ov123_020b5270);
        } else {
            func_ov123_020ae088(0, 1);
            func_ov123_020ae04c(0, 1);
            func_ov123_020ae09c((void *) func_ov123_020bca5c);
        }
    }
    func_ov123_020c6070(&data_ov123_020dfb14);
}
