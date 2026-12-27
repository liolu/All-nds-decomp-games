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
} data_022c6d40;
void func_0212d0c4(void *);
void func_0212c8a4(void);
void func_0212c9ec(void);
void func_0212cbec(void);
void func_0212d268(u8 mode) {
    W *w                = (W *) 0x04000040;
    data_022c6d40.mode  = mode;
    w->win0h            = 0x68;
    w->win0v            = 0xB0B0;
    w->win1h            = 0xA000;
    w->win1v            = 0xC0;
    w->winin            = (w->winin & ~0x3F) | 0x3F;
    w->winin            = (w->winin & ~0x3F00) | 0x3F00;
    w->winout           = (w->winout & ~0x3F) | 0x37;
    *(u32 *) 0x04000000 = (*(u32 *) 0x04000000 & ~0xE000) | 0x6000;
    func_0212d0c4((void *) 0x06003500);
    switch (data_022c6d40.mode) {
        case 0:
            func_0212c8a4();
            break;
        case 1:
            func_0212c9ec();
            break;
        case 2:
            func_0212cbec();
            break;
    }
    data_022c6d40.flags |= 0x38;
    data_022c6d40.d = 0;
}
