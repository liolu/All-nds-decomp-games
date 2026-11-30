/* compiler: 1.2/sp2p3 */
#include "m2c.h"

extern s32 data_020d4534;

void *func_02082044(s32 size);
void func_02081f64(void *p);
void func_0207f4a0(void *p);
void func_0207f230(void *p);
void func_0207e750(void *p);
void func_0207e7c4(void *p);
void func_0207e89c(void *p, s32 a, s32 b);
void func_0207dbf8(void *p, s32 a, s32 b, s32 c, s32 d, s32 e);
void func_0207f0a0(void *p, s32 a, s32 b, s32 c);
void func_0207f500(void *p, s32 a, s32 b, s32 c);
void func_0207e838(void *p, s32 a, s32 b);
void func_0207e398(void *p, s32 a, s32 b, s32 c, s32 d, s32 e, s32 f);

void func_02048f04(u8 *arg0) {
    void *q;
    void *p;
    void *s;
    void *t;
    s32 cfg;

    if (*(u8 *) (arg0 + 0x120) != 0) {
        p = *(void **) (arg0 + 0x130);
        if (p != 0) {
            func_0207f4a0(p);
            func_02081f64(p);
        }
        p = *(void **) (arg0 + 0x134);
        if (p != 0) {
            func_0207f4a0(p);
            func_02081f64(p);
        }
        p = *(void **) (arg0 + 0x144);
        if (p != 0) {
            func_0207f4a0(p);
            func_02081f64(p);
        }
        p = *(void **) (arg0 + 0x148);
        if (p != 0) {
            func_0207f4a0(p);
            func_02081f64(p);
        }
        q = *(void **) (arg0 + 0x128);
        if (q != 0) {
            p = *(void **) ((u8 *) q + 0x50);
            if (p != 0) {
                func_0207f230(p);
                func_02081f64(p);
            }
            func_0207e750(q);
            func_02081f64(q);
        }
        p = *(void **) (arg0 + 0x124);
        if (p != 0) {
            func_0207e7c4(p);
            func_02081f64(p);
        }
        s = *(void **) (arg0 + 0x13C);
        if (s != 0) {
            p = *(void **) ((u8 *) s + 0x50);
            if (p != 0) {
                func_0207f230(p);
                func_02081f64(p);
            }
            func_0207e750(s);
            func_02081f64(s);
        }
        t = *(void **) (arg0 + 0x140);
        if (t != 0) {
            p = *(void **) ((u8 *) t + 0x50);
            if (p != 0) {
                func_0207f230(p);
                func_02081f64(p);
            }
            func_0207e750(t);
            func_02081f64(t);
        }
    }

    p = func_02082044(0x54);
    if (p != 0) {
        func_0207e89c(p, 1, 2);
        *(s32 *) ((u8 *) p + 0x48) = 0;
        *(s32 *) ((u8 *) p + 0x4C) = 0;
        *(s32 *) ((u8 *) p + 0x50) = 0;
    }
    *(void **) (arg0 + 0x128) = p;
    func_0207dbf8(*(void **) (arg0 + 0x128), 1, 1, 0x800, 0xC000, 0);
    cfg = data_020d4534;
    if (*(void **) ((u8 *) *(void **) (arg0 + 0x128) + 0x24) != 0) {
        func_0207f0a0(*(void **) ((u8 *) *(void **) (arg0 + 0x128) + 0x24), cfg, 0, 0);
    }
    cfg = data_020d4534;
    if (*(void **) ((u8 *) *(void **) (arg0 + 0x128) + 0x2C) != 0) {
        func_0207f0a0(*(void **) ((u8 *) *(void **) (arg0 + 0x128) + 0x2C), cfg, 0, 0);
    }
    p = func_02082044(0xC);
    if (p != 0) {
        func_0207f500(p, 1, *(s32 *) ((u8 *) *(void **) (arg0 + 0x128) + 0xC), -1);
    }
    *(void **) (arg0 + 0x130) = p;
    p                         = func_02082044(0x34);
    if (p != 0) {
        func_0207e838(p, 1, 1);
    }
    *(void **) (arg0 + 0x124) = p;
    func_0207e398(*(void **) (arg0 + 0x124), 0, 1, 0, 0x800, 0xC000, 0);
    cfg = data_020d4534;
    if (*(void **) ((u8 *) *(void **) (arg0 + 0x124) + 0x24) != 0) {
        func_0207f0a0(*(void **) ((u8 *) *(void **) (arg0 + 0x124) + 0x24), cfg, 0, 0);
    }
    cfg = data_020d4534;
    if (*(void **) ((u8 *) *(void **) (arg0 + 0x124) + 0x2C) != 0) {
        func_0207f0a0(*(void **) ((u8 *) *(void **) (arg0 + 0x124) + 0x2C), cfg, 0, 0);
    }
    p = func_02082044(0xC);
    if (p != 0) {
        func_0207f500(p, 1, *(s32 *) ((u8 *) *(void **) (arg0 + 0x124) + 0xC), -1);
    }
    *(void **) (arg0 + 0x134) = p;
    p                         = func_02082044(0x54);
    if (p != 0) {
        func_0207e89c(p, 0, 2);
        *(s32 *) ((u8 *) p + 0x48) = 0;
        *(s32 *) ((u8 *) p + 0x4C) = 0;
        *(s32 *) ((u8 *) p + 0x50) = 0;
    }
    *(void **) (arg0 + 0x13C) = p;
    func_0207dbf8(*(void **) (arg0 + 0x13C), 1, 1, 0x800, 0, 0);
    cfg = data_020d4534;
    if (*(void **) ((u8 *) *(void **) (arg0 + 0x13C) + 0x24) != 0) {
        func_0207f0a0(*(void **) ((u8 *) *(void **) (arg0 + 0x13C) + 0x24), cfg, 0, 0);
    }
    p = func_02082044(0xC);
    if (p != 0) {
        func_0207f500(p, 0, *(s32 *) ((u8 *) *(void **) (arg0 + 0x13C) + 0xC), -1);
    }
    *(void **) (arg0 + 0x144) = p;
    p                         = func_02082044(0x54);
    if (p != 0) {
        func_0207e89c(p, 0, 3);
        *(s32 *) ((u8 *) p + 0x48) = 0;
        *(s32 *) ((u8 *) p + 0x4C) = 0;
        *(s32 *) ((u8 *) p + 0x50) = 0;
    }
    *(void **) (arg0 + 0x140) = p;
    func_0207dbf8(*(void **) (arg0 + 0x140), 1, 0, 0x800, 0, 0);
    cfg = data_020d4534;
    if (*(void **) ((u8 *) *(void **) (arg0 + 0x140) + 0x24) != 0) {
        func_0207f0a0(*(void **) ((u8 *) *(void **) (arg0 + 0x140) + 0x24), cfg, 0, 0);
    }
    p = func_02082044(0xC);
    if (p != 0) {
        func_0207f500(p, 0, *(s32 *) ((u8 *) *(void **) (arg0 + 0x140) + 0xC), -1);
    }
    *(void **) (arg0 + 0x148) = p;
    *(u8 *) (arg0 + 0x120)    = 1;
}
