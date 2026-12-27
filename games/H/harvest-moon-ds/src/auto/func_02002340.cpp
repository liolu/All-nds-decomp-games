/* compiler: 2.0/sp1p5 */
#include "m2c.h"
struct Heap {
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual void d3();
    virtual void d4();
    virtual void d5();
    virtual void d6();
    virtual void *v7(s32);
};
struct Self {
    s32 f0;
    s32 f4;
    s32 f8;
    s32 pad[6];
    s32 f24;
    s32 f28;
    Heap heap;
};
struct Rect {
    s32 a, b, c, d;
};
struct Msg {
    s32 f0;
    Rect r;
};
extern "C" {
extern s32 data_0217c504;
extern s32 data_0217c4c0;
s32 func_02016ffc(s32);
void func_0201193c(void *, Self *);
void func_02025cc0(void *, Self *);
void func_0202a478(void *, Self *);
void func_0200402c(void *, Self *, s32, s32);
void func_020382e4(void *, Self *);
void func_0203b33c(void *, Self *, s32);
void func_0203c22c(void *, Self *, s32);
void func_0203a4b4(void *, Self *, s32);
void func_0203e160(void *, Self *, s32);
void func_0204098c(void *, Self *, s32);
void func_02032f38(void *, Self *, s32);
void func_0203dcf0(void *, Self *, s32);
void func_02035e04(void *, Self *, s32, s32);
void func_02036858(void *, Self *, s32);
void func_0203353c(void *, Self *, s32);
void func_02033fdc(void *, Self *, s32, s32);
void func_020347b0(void *, Self *, s32);
void func_02030e1c(void *, Self *, s32);
void func_0203fb6c(void *, Self *, s32);
void func_020400f8(void *, Self *, s32);
void func_02037bec(void *, Self *, s32);
void func_0203cf2c(void *, Self *, s32);
void func_0203cab4(void *, Self *, s32);
void func_0203d414(void *, Self *, s32);
void func_02031600(void *, Self *, s32, s32);
void func_02032794(void *, Self *, s32);
void func_02041170(void *, Self *, s32, s32);
void func_02041844(void *, Self *, s32);
void func_020427d8(void *, Self *);
void func_02045380(void *, Self *);
void func_020458a0(void *, Self *, s32);
void func_02045f50(void *, Self *, s32);
void func_02046d54(void *, Self *, s32);
void func_0200c0a8(void *, Self *, s32, s32, s32);
void func_02006e50(void *, Self *, s32);
void func_0208cb6c(void *, Self *, s32);
void func_0208dcd4(void *, Self *, s32);
void func_0208d404(void *, Self *, s32);
void func_0208e4f0(void *, Self *, s32);
void func_02051cd0(void *, Self *);
void func_02052774(void *, Self *, s32);
void func_02049828(void *, Self *);
void func_02049e1c(void *, Self *);
void func_0204ac1c(void *, Self *);
void func_0204b8c8(void *, Self *);
void func_0204c078(void *, Self *);
void func_0204d480(void *, Self *);
void func_0204e1c4(void *, Self *);
void func_0204ecd4(void *, Self *);
void func_02050964(void *, Self *);
void func_0204c664(void *, Self *);
void func_0204fc34(void *, Self *);
void func_0204f200(void *, Self *);
void func_020511ac(void *, Self *, s32);
void func_0202963c(void *, Self *);
void func_02088380(void *, Self *, s32);
void func_0208b578(void *, Self *, s32);
void func_020813e0(void *, Self *, s32);
void func_0207d71c(void *, Self *);
void func_0207ed14(void *, Self *);
void func_02080408(void *, Self *, s32);
void func_02077ecc(void *, Self *, s32);
void func_0208a908(void *, Self *, s32);
void func_02083318(void *, Self *, s32);
void func_02085f98(void *, Self *, s32);
void func_02084a10(void *, Self *);
void func_0207c664(void *, Self *, s32);
void func_02089a74(void *, Self *, s32);
void func_0206aa80(void *, Self *, s32);
void func_0206f844(void *, Self *, s32, s32);
void func_0206d808(void *, Self *, s32, s32);
void func_0206c858(void *, Self *);
void func_0201f2a8(void *, Self *, s32, s32);
void func_02009eac(void *, Self *);
void func_020528a4(void *, Self *, s32);
void func_020591e8(void *, Self *, s32);
void func_0205e55c(void *, Self *, s32, s32);
void func_0200539c(void *, Self *, s32);
void func_02065ac8(void *, Self *, s32, s32);
void func_02017ca8(void *, Self *, s32, s32, s32);
void func_02019ac8(void *, Self *, s32);
void func_020794c8(void *, Self *);
void func_02028938(void *, Self *);
void func_02008c50(void *, Self *);
void func_0200591c(void *, Self *);
void func_02006f94(void *, Self *, s32);
void func_0200ec70(void *, Self *);
}
inline void *operator new(unsigned long, void *p) {
    return p;
}
struct Base {
    void *vt;
    s32 f4;
    Base() {
        vt = &data_0217c504;
        f4 = 0;
    }
};
struct Derived : Base {
    Self *owner;
    Derived(Self *s) {
        owner = s;
        vt    = &data_0217c4c0;
    }
};
extern "C" void func_02002340(Self *arg0, s32 id, Msg *msg, s32 arg3) {
    void *p;
    switch (id) {
        case 1:
            p = arg0->heap.v7(0);
            if (p == 0) {
                return;
            }
            func_0201193c(p, arg0);
            return;
        case 2:
            p = arg0->heap.v7(0);
            if (p == 0) {
                return;
            }
            func_02025cc0(p, arg0);
            return;
        case 3:
            p = arg0->heap.v7(0);
            if (p == 0) {
                return;
            }
            func_0202a478(p, arg0);
            return;
        case 4:
            p = arg0->heap.v7(0);
            if (p == 0) {
                return;
            }
            func_0200402c(p, arg0, (s32) msg, arg3);
            return;
        case 5:
            p = arg0->heap.v7(0);
            if (p == 0) {
                return;
            }
            func_020382e4(p, arg0);
            return;
        case 6:
            p = arg0->heap.v7(0);
            if (p == 0) {
                return;
            }
            func_0203b33c(p, arg0, id);
            return;
        case 7:
            p = arg0->heap.v7(0);
            if (p == 0) {
                return;
            }
            func_0203c22c(p, arg0, id);
            return;
        case 8:
            p = arg0->heap.v7(0);
            if (p == 0) {
                return;
            }
            func_0203a4b4(p, arg0, id);
            return;
        case 9:
            p = arg0->heap.v7(0);
            if (p == 0) {
                return;
            }
            func_0203e160(p, arg0, id);
            return;
        case 10:
            p = arg0->heap.v7(0);
            if (p == 0) {
                return;
            }
            func_0204098c(p, arg0, id);
            return;
        case 11:
            p = arg0->heap.v7(0);
            if (p == 0) {
                return;
            }
            func_02032f38(p, arg0, id);
            return;
        case 12:
            p = arg0->heap.v7(0);
            if (p == 0) {
                return;
            }
            func_0203dcf0(p, arg0, id);
            return;
        case 13:
            p = arg0->heap.v7(0);
            if (p == 0) {
                return;
            }
            func_02035e04(p, arg0, id, 0x3);
            return;
        case 14:
            p = arg0->heap.v7(0);
            if (p == 0) {
                return;
            }
            func_02035e04(p, arg0, id, 0x4);
            return;
        case 15:
            p = arg0->heap.v7(0);
            if (p == 0) {
                return;
            }
            func_02035e04(p, arg0, id, 0x1);
            return;
        case 16:
            p = arg0->heap.v7(0);
            if (p == 0) {
                return;
            }
            func_02035e04(p, arg0, id, 0x2);
            return;
        case 17:
            p = arg0->heap.v7(0);
            if (p == 0) {
                return;
            }
            func_02036858(p, arg0, id);
            return;
        case 18:
            p = arg0->heap.v7(0);
            if (p == 0) {
                return;
            }
            func_02036858(p, arg0, id);
            return;
        case 19:
            p = arg0->heap.v7(0);
            if (p == 0) {
                return;
            }
            func_0203353c(p, arg0, id);
            return;
        case 20:
            p = arg0->heap.v7(0);
            if (p == 0) {
                return;
            }
            func_02033fdc(p, arg0, id, 0x0);
            return;
        case 21:
            p = arg0->heap.v7(0);
            if (p == 0) {
                return;
            }
            func_02033fdc(p, arg0, id, 0x1);
            return;
        case 22:
            p = arg0->heap.v7(0);
            if (p == 0) {
                return;
            }
            func_02033fdc(p, arg0, id, 0x2);
            return;
        case 23:
            p = arg0->heap.v7(0);
            if (p == 0) {
                return;
            }
            func_02033fdc(p, arg0, id, 0x3);
            return;
        case 24:
            p = arg0->heap.v7(0);
            if (p == 0) {
                return;
            }
            func_02033fdc(p, arg0, id, 0x4);
            return;
        case 25:
            p = arg0->heap.v7(0);
            if (p == 0) {
                return;
            }
            func_02033fdc(p, arg0, id, 0x5);
            return;
        case 26:
            p = arg0->heap.v7(0);
            if (p == 0) {
                return;
            }
            func_020347b0(p, arg0, id);
            return;
        case 27:
            p = arg0->heap.v7(0);
            if (p == 0) {
                return;
            }
            func_02030e1c(p, arg0, id);
            return;
        case 28:
            p = arg0->heap.v7(0);
            if (p == 0) {
                return;
            }
            func_0203fb6c(p, arg0, id);
            return;
        case 29:
            p = arg0->heap.v7(0);
            if (p == 0) {
                return;
            }
            func_020400f8(p, arg0, id);
            return;
        case 31:
            p = arg0->heap.v7(0);
            if (p == 0) {
                return;
            }
            func_02037bec(p, arg0, id);
            return;
        case 32:
            p = arg0->heap.v7(0);
            if (p == 0) {
                return;
            }
            func_0203cf2c(p, arg0, id);
            return;
        case 33:
            p = arg0->heap.v7(0);
            if (p == 0) {
                return;
            }
            func_0203cab4(p, arg0, id);
            return;
        case 34:
            p = arg0->heap.v7(0);
            if (p == 0) {
                return;
            }
            func_0203d414(p, arg0, id);
            return;
        case 35:
            p = arg0->heap.v7(0);
            if (p == 0) {
                return;
            }
            func_02031600(p, arg0, id, 0x0);
            return;
        case 36:
            p = arg0->heap.v7(0);
            if (p == 0) {
                return;
            }
            func_02031600(p, arg0, id, 0x1);
            return;
        case 37:
            p = arg0->heap.v7(0);
            if (p == 0) {
                return;
            }
            func_02031600(p, arg0, id, 0x2);
            return;
        case 38:
            p = arg0->heap.v7(0);
            if (p == 0) {
                return;
            }
            func_02031600(p, arg0, id, 0x3);
            return;
        case 39:
            p = arg0->heap.v7(0);
            if (p == 0) {
                return;
            }
            func_02031600(p, arg0, id, 0x4);
            return;
        case 40:
            p = arg0->heap.v7(0);
            if (p == 0) {
                return;
            }
            func_02032794(p, arg0, id);
            return;
        case 116:
            p = arg0->heap.v7(0);
            if (p == 0) {
                return;
            }
            func_02041170(p, arg0, id, 0x0);
            return;
        case 117:
            p = arg0->heap.v7(0);
            if (p == 0) {
                return;
            }
            func_02041170(p, arg0, id, 0x1);
            return;
        case 118:
            p = arg0->heap.v7(0);
            if (p == 0) {
                return;
            }
            func_02041170(p, arg0, id, 0x2);
            return;
        case 119:
            p = arg0->heap.v7(0);
            if (p == 0) {
                return;
            }
            func_02041170(p, arg0, id, 0x3);
            return;
        case 120:
            p = arg0->heap.v7(0);
            if (p == 0) {
                return;
            }
            func_02041170(p, arg0, id, 0x4);
            return;
        case 121:
            p = arg0->heap.v7(0);
            if (p == 0) {
                return;
            }
            func_02041170(p, arg0, id, 0x5);
            return;
        case 122:
            p = arg0->heap.v7(0);
            if (p == 0) {
                return;
            }
            func_02041844(p, arg0, id);
            return;
        case 123:
            p = arg0->heap.v7(0);
            if (p == 0) {
                return;
            }
            func_020427d8(p, arg0);
            return;
        case 124:
            p = arg0->heap.v7(0);
            if (p == 0) {
                return;
            }
            func_02045380(p, arg0);
            return;
        case 125:
            p = arg0->heap.v7(0);
            if (p == 0) {
                return;
            }
            func_020458a0(p, arg0, id);
            return;
        case 126:
            p = arg0->heap.v7(0);
            if (p == 0) {
                return;
            }
            func_02045f50(p, arg0, id);
            return;
        case 127:
            p = arg0->heap.v7(0);
            if (p == 0) {
                return;
            }
            func_02046d54(p, arg0, id);
            return;
        case 43:
            p = arg0->heap.v7(0);
            if (p == 0) {
                return;
            }
            func_0200c0a8(p, arg0, id, 0x0, (s32) msg);
            return;
        case 44:
            p = arg0->heap.v7(0);
            if (p == 0) {
                return;
            }
            func_02006e50(p, arg0, 0x1);
            return;
        case 45:
            p = arg0->heap.v7(0);
            if (p == 0) {
                return;
            }
            func_02006e50(p, arg0, 0x0);
            return;
        case 46:
            p = arg0->heap.v7(0);
            if (p == 0) {
                return;
            }
            func_0208cb6c(p, arg0, (s32) msg);
            return;
        case 47:
            p = arg0->heap.v7(0);
            if (p == 0) {
                return;
            }
            func_0208dcd4(p, arg0, (s32) msg);
            return;
        case 48:
            p = arg0->heap.v7(0);
            if (p == 0) {
                return;
            }
            func_0208d404(p, arg0, (s32) msg);
            return;
        case 49:
            p = arg0->heap.v7(0);
            if (p == 0) {
                return;
            }
            func_0208e4f0(p, arg0, (s32) msg);
            return;
        case 50:
            p = arg0->heap.v7(0);
            if (p == 0) {
                return;
            }
            func_02051cd0(p, arg0);
            return;
        case 51:
            p = arg0->heap.v7(0);
            if (p == 0) {
                return;
            }
            {
                Rect r = msg->r;
                func_02052774(p, arg0, r.a);
            }
            return;
        case 52:
            p = arg0->heap.v7(0);
            if (p == 0) {
                return;
            }
            func_02049828(p, arg0);
            return;
        case 53:
            p = arg0->heap.v7(0);
            if (p == 0) {
                return;
            }
            func_02049e1c(p, arg0);
            return;
        case 54:
            p = arg0->heap.v7(0);
            if (p == 0) {
                return;
            }
            func_0204ac1c(p, arg0);
            return;
        case 55:
            p = arg0->heap.v7(0);
            if (p == 0) {
                return;
            }
            func_0204b8c8(p, arg0);
            return;
        case 56:
            p = arg0->heap.v7(0);
            if (p == 0) {
                return;
            }
            func_0204c078(p, arg0);
            return;
        case 57:
            p = arg0->heap.v7(0);
            if (p == 0) {
                return;
            }
            func_0204d480(p, arg0);
            return;
        case 58:
            p = arg0->heap.v7(0);
            if (p == 0) {
                return;
            }
            func_0204e1c4(p, arg0);
            return;
        case 59:
            p = arg0->heap.v7(0);
            if (p == 0) {
                return;
            }
            func_0204ecd4(p, arg0);
            return;
        case 60:
            p = arg0->heap.v7(0);
            if (p == 0) {
                return;
            }
            func_02050964(p, arg0);
            return;
        case 61:
            p = arg0->heap.v7(0);
            if (p == 0) {
                return;
            }
            func_0204c664(p, arg0);
            return;
        case 62:
            p = arg0->heap.v7(0);
            if (p == 0) {
                return;
            }
            func_0204fc34(p, arg0);
            return;
        case 63:
            p = arg0->heap.v7(0);
            if (p == 0) {
                return;
            }
            func_0204f200(p, arg0);
            return;
        case 64:
            p = arg0->heap.v7(0);
            if (p == 0) {
                return;
            }
            {
                Rect r = msg->r;
                func_020511ac(p, arg0, r.a);
            }
            return;
        case 65:
            p = arg0->heap.v7(0);
            if (p == 0) {
                return;
            }
            func_0202963c(p, arg0);
            return;
        case 66:
            p = arg0->heap.v7(0);
            if (p == 0) {
                return;
            }
            func_02088380(p, arg0, arg0->f8);
            return;
        case 67:
            p = arg0->heap.v7(0);
            if (p == 0) {
                return;
            }
            func_0208b578(p, arg0, arg0->f8);
            return;
        case 68:
            p = arg0->heap.v7(0);
            if (p == 0) {
                return;
            }
            func_020813e0(p, arg0, arg0->f8);
            return;
        case 69:
            p = arg0->heap.v7(0);
            if (p == 0) {
                return;
            }
            func_0207d71c(p, arg0);
            return;
        case 70:
            p = arg0->heap.v7(0);
            if (p == 0) {
                return;
            }
            func_0207ed14(p, arg0);
            return;
        case 71:
            p = arg0->heap.v7(0);
            if (p == 0) {
                return;
            }
            func_02080408(p, arg0, arg0->f8);
            return;
        case 72:
            p = arg0->heap.v7(0);
            if (p == 0) {
                return;
            }
            func_02077ecc(p, arg0, arg0->f8);
            return;
        case 73:
            p = arg0->heap.v7(0);
            if (p == 0) {
                return;
            }
            func_0208a908(p, arg0, arg0->f8);
            return;
        case 74:
            p = arg0->heap.v7(0);
            if (p == 0) {
                return;
            }
            func_02083318(p, arg0, arg0->f8);
            return;
        case 75:
            p = arg0->heap.v7(0);
            if (p == 0) {
                return;
            }
            func_02085f98(p, arg0, arg0->f8);
            return;
        case 76:
            p = arg0->heap.v7(0);
            if (p == 0) {
                return;
            }
            func_02084a10(p, arg0);
            return;
        case 77:
            p = arg0->heap.v7(0);
            if (p == 0) {
                return;
            }
            func_0207c664(p, arg0, arg0->f8);
            return;
        case 78:
            p = arg0->heap.v7(0);
            if (p == 0) {
                return;
            }
            func_02089a74(p, arg0, arg0->f8);
            return;
        case 79:
            p = arg0->heap.v7(0);
            if (p == 0) {
                return;
            }
            func_0206aa80(p, arg0, arg0->f24);
            return;
        case 80:
            p = arg0->heap.v7(0);
            if (p == 0) {
                return;
            }
            func_0206f844(p, arg0, arg0->f24, msg->r.a);
            return;
        case 81:
            p = arg0->heap.v7(0);
            if (p == 0) {
                return;
            }
            func_0206d808(p, arg0, arg0->f24, msg->r.a);
            return;
        case 82:
            p = arg0->heap.v7(0);
            if (p == 0) {
                return;
            }
            func_0206c858(p, arg0);
            return;
        case 84:
            p = arg0->heap.v7(0);
            if (p == 0) {
                return;
            }
            func_0201f2a8(p, arg0, arg0->f24, 0x54);
            return;
        case 85:
            p = arg0->heap.v7(0);
            if (p == 0) {
                return;
            }
            func_0201f2a8(p, arg0, arg0->f24, 0x55);
            return;
        case 86:
            p = arg0->heap.v7(0);
            if (p == 0) {
                return;
            }
            func_0201f2a8(p, arg0, arg0->f24, 0x56);
            return;
        case 87:
            p = arg0->heap.v7(0);
            if (p == 0) {
                return;
            }
            func_0201f2a8(p, arg0, arg0->f24, 0x57);
            return;
        case 88:
            p = arg0->heap.v7(0);
            if (p == 0) {
                return;
            }
            func_0201f2a8(p, arg0, arg0->f24, 0x58);
            return;
        case 89:
            p = arg0->heap.v7(0);
            if (p == 0) {
                return;
            }
            func_0201f2a8(p, arg0, arg0->f24, 0x59);
            return;
        case 90:
            p = arg0->heap.v7(0);
            if (p == 0) {
                return;
            }
            func_0201f2a8(p, arg0, arg0->f24, 0x5a);
            return;
        case 103:
            p = arg0->heap.v7(0);
            if (p == 0) {
                return;
            }
            func_02009eac(p, arg0);
            return;
        case 104:
            p = arg0->heap.v7(0);
            if (p == 0) {
                return;
            }
            func_020528a4(p, arg0, func_02016ffc(arg0->f8));
            return;
        case 105:
            p = arg0->heap.v7(0);
            if (p == 0) {
                return;
            }
            func_020591e8(p, arg0, func_02016ffc(arg0->f8));
            return;
        case 106:
            p = arg0->heap.v7(0);
            if (p == 0) {
                return;
            }
            func_0205e55c(p, arg0, func_02016ffc(arg0->f8), 2);
            return;
        case 107:
            p = arg0->heap.v7(0);
            if (p == 0) {
                return;
            }
            func_0200539c(p, arg0, (s32) msg);
            return;
        case 91:
            p = arg0->heap.v7(0);
            if (p == 0) {
                return;
            }
            func_02065ac8(p, arg0, arg0->f8, 0x1);
            return;
        case 92:
            p = arg0->heap.v7(0);
            if (p == 0) {
                return;
            }
            func_02065ac8(p, arg0, arg0->f8, 0x2);
            return;
        case 93:
            p = arg0->heap.v7(0);
            if (p == 0) {
                return;
            }
            func_02065ac8(p, arg0, arg0->f8, 0x3);
            return;
        case 94:
            p = arg0->heap.v7(0);
            if (p == 0) {
                return;
            }
            func_02065ac8(p, arg0, arg0->f8, 0x4);
            return;
        case 95:
            p = arg0->heap.v7(0);
            if (p == 0) {
                return;
            }
            func_02017ca8(p, arg0, 0x5f, arg0->f8, msg->r.a);
            return;
        case 96:
            p = arg0->heap.v7(0);
            if (p == 0) {
                return;
            }
            func_02019ac8(p, arg0, 0x60);
            return;
        case 97:
            p = arg0->heap.v7(0);
            if (p == 0) {
                return;
            }
            func_02019ac8(p, arg0, 0x61);
            return;
        case 98:
            p = arg0->heap.v7(0);
            if (p == 0) {
                return;
            }
            func_02019ac8(p, arg0, 0x62);
            return;
        case 99:
            p = arg0->heap.v7(0);
            if (p == 0) {
                return;
            }
            func_02019ac8(p, arg0, 0x63);
            return;
        case 100:
            p = arg0->heap.v7(0);
            if (p == 0) {
                return;
            }
            func_02019ac8(p, arg0, 0x64);
            return;
        case 101:
            p = arg0->heap.v7(0);
            if (p == 0) {
                return;
            }
            func_020794c8(p, arg0);
            return;
        case 102:
            p = arg0->heap.v7(0);
            if (p == 0) {
                return;
            }
            func_02028938(p, arg0);
            return;
        case 108:
            p = arg0->heap.v7(0);
            if (p == 0) {
                return;
            }
            func_02008c50(p, arg0);
            return;
        case 109:
            p = arg0->heap.v7(0);
            if (p == 0) {
                return;
            }
            func_0200591c(p, arg0);
            return;
        case 110:
        case 111:
        case 112:
        case 114:
        case 115:
            p = arg0->heap.v7(0);
            if (p == 0) {
                return;
            }
            func_02006f94(p, arg0, id);
            return;
        case 113:
            p = arg0->heap.v7(0);
            if (p == 0) {
                return;
            }
            func_0200ec70(p, arg0);
            return;
        case 0:
        case 30:
        case 41:
        case 42:
        case 83:
        default:
            p = arg0->heap.v7(0);
            if (p != 0) {
                new(p) Derived(arg0);
            }
            return;
    }
}
