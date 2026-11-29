/* compiler: 1.2/sp3 */
#include "m2c.h"
void func_ov123_02077270(void);
s32 func_ov123_02086d4c(s32, u32 *, u16 *);
void *func_ov123_020954c4(s32);
void func_ov123_02095490(void *);
void *func_02023c00(void *, s32, u32);
s32 func_ov123_02076650(s32, s32, s32, void *, void *, s32);
s32 func_ov123_02076108(s32, s32, void *);
void func_ov123_020765d4(s32);
void func_ov123_02076098(s32);
s32 func_ov123_02076ddc(s32, s32, s32);
s32 func_ov123_02076d4c(s32, void *, s32);
void func_ov123_02076dc0(s32);
void func_ov123_02076b80(s32, void *, s32 *);
typedef struct Sock {
    s32 fd;
    u32 addr;
    u16 port;
    u16 pad;
    s32 f0c;
    s32 f10;
    u8 pad2[0x10];
    s32 f24;
    u8 pad3[0x10];
    s32 f38;
    s32 f3c;
    s32 f40;
} Sock;
typedef struct SockAddr {
    u8 len;
    u8 family;
    u16 port;
    u32 addr;
} SockAddr;
extern u8 func_ov123_02086c98;
extern u8 func_ov123_02086ca8;
extern u8 func_ov123_02086cd8;
s32 func_ov123_02086a34(Sock **arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    SockAddr sa;
    u32 ip;
    s32 len;
    u16 port;
    Sock *s;
    func_ov123_02077270();
    if (arg3 == 0) {
        arg3 = 0x10000;
    }
    if (arg2 == 0) {
        arg2 = 0x10000;
    }
    if (func_ov123_02086d4c(arg1, &ip, &port) == 0) {
        return 4;
    }
    s = func_ov123_020954c4(0x44);
    if (s == NULL) {
        return 1;
    }
    func_02023c00(s, 0, 0x44);
    s->fd  = -1;
    s->f3c = arg3;
    s->f38 = arg2;
    s->f24 = arg4;
    s->f0c = func_ov123_02076650(4, 0x20, 2, &func_ov123_02086cd8, &func_ov123_02086ca8, 0);
    if (s->f0c == 0) {
        func_ov123_02095490(s);
        return 1;
    }
    s->f10 = func_ov123_02076108(4, 4, &func_ov123_02086c98);
    if (s->f10 == 0) {
        func_ov123_020765d4(s->f0c);
        func_ov123_02095490(s);
        return 1;
    }
    s->fd = func_ov123_02076ddc(2, 2, 0);
    if (s->fd == -1) {
        func_ov123_020765d4(s->f0c);
        func_ov123_02076098(s->f10);
        func_ov123_02095490(s);
        return 3;
    }
    {
        s32 *z = (s32 *) &sa;
        z[0]   = 0;
        z[1]   = 0;
    }
    sa.family = 2;
    sa.addr   = ip;
    sa.port   = (u16) (((port >> 8) & 0xFF) | ((port << 8) & 0xFF00));
    if (func_ov123_02076d4c(s->fd, &sa, 8) == -1) {
        func_ov123_02076dc0(s->fd);
        func_ov123_020765d4(s->f0c);
        func_ov123_02076098(s->f10);
        func_ov123_02095490(s);
        return 3;
    }
    len = 8;
    func_ov123_02076b80(s->fd, &sa, &len);
    s->addr = sa.addr;
    s->port = (u16) (((sa.port >> 8) & 0xFF) | ((sa.port << 8) & 0xFF00));
    *arg0   = s;
    return 0;
}
