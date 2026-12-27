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
} data_022caeac;
void func_02115f04(void *);
void func_02115b10(void);
void func_02115b84(void);
void func_02115c50(void);
void func_021160a8(u8 mode) {
    W *w                = (W *) 0x04000040;
    data_022caeac.mode  = mode;
    w->win0h            = 0x68;
    w->win0v            = 0xB0B0;
    w->win1h            = 0xA000;
    w->win1v            = 0xC0;
    w->winin            = (w->winin & ~0x3F) | 0x3F;
    w->winin            = (w->winin & ~0x3F00) | 0x3F00;
    w->winout           = (w->winout & ~0x3F) | 0x37;
    *(u32 *) 0x04000000 = (*(u32 *) 0x04000000 & ~0xE000) | 0x6000;
    func_02115f04((void *) 0x06003500);
    switch (data_022caeac.mode) {
        case 0:
            func_02115b10();
            break;
        case 1:
            func_02115b84();
            break;
        case 2:
            func_02115c50();
            break;
    }
    data_022caeac.flags |= 0x38;
    data_022caeac.d = 0;
}
