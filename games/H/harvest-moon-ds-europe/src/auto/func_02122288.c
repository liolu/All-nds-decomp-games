#include "m2c.h"
typedef struct {
    u16 win0h;
    u16 win1h;
    u16 win0v;
    u16 win1v;
    u16 winin;
    u16 winout;
} W;
extern struct {
    u8 mode;
    u8 b;
    u8 flags;
    u8 c;
    u8 d;
} data_022bc140;
void func_021220e4(void *);
void func_02121874(void);
void func_021219e4(void);
void func_02121be4(void);
void func_02122288(u8 mode) {
    W *w                = (W *) 0x04000040;
    data_022bc140.mode  = mode;
    w->win0h            = 0x68;
    w->win0v            = 0xB0B0;
    w->win1h            = 0xA000;
    w->win1v            = 0xC0;
    w->winin            = (w->winin & ~0x3F) | 0x3F;
    w->winin            = (w->winin & ~0x3F00) | 0x3F00;
    w->winout           = (w->winout & ~0x3F) | 0x37;
    *(u32 *) 0x04000000 = (*(u32 *) 0x04000000 & ~0xE000) | 0x6000;
    func_021220e4((void *) 0x06003500);
    switch (data_022bc140.mode) {
        case 0:
            func_02121874();
            break;
        case 1:
            func_021219e4();
            break;
        case 2:
            func_02121be4();
            break;
    }
    data_022bc140.flags |= 0x38;
    data_022bc140.d = 0;
}
