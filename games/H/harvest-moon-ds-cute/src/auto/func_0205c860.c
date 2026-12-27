#include "m2c.h"
typedef struct {
    s8 f0;
    u8 f1;
    u8 f2;
    u8 f3;
    s8 f4;
    s8 f5;
    s8 f6;
    u8 f7;
    u8 f8;
    s8 f9;
    u8 fa;
    s8 fb;
    u8 fc[4];
    u8 f10;
    u8 f11;
    u8 f12[6];
    s32 f18;
} Menu;
typedef struct {
    u8 p0[0x1c];
    u16 f1c;
    u8 p1[0x68 - 0x1e];
    u32 f68;
    u8 p2[0xac - 0x6c];
    u32 fac;
} Obj;
extern u16 data_021cfa26;
extern u16 data_021cfa2a;
extern void func_02026204(Obj *o, s32 y);

s32 func_0205c860(Menu *m, Obj *o, s32 flag) {
    u16 keys = data_021cfa26 | data_021cfa2a;
    s32 y;
    if (m->f6 != -1) {
        return -2;
    }
    y = o->f1c;
    if (y == 0 && m->f1 == 0) {
        m->f4 = 0;
    }
    if (keys & 0x40) {
        m->f18 = 0;
        m->f1 -= m->f10;
        m->f4--;
        if (m->f4 < 0) {
            m->f1 += m->f10;
            m->f4 = 0;
        } else if (m->f1 < m->f3) {
            m->f1 += m->f10;
            func_02026204(o, y - ((u32) m->f10 >> 1) * 16);
            m->f7--;
        }
        return m->f4;
    }
    if (keys & 0x80) {
        m->f18 = 0;
        m->f1 += m->f10;
        m->f4++;
        if (m->f4 == m->f5) {
            m->f1 -= m->f10;
            m->f4 = m->f5 - 1;
        } else if (m->f1 > 0x17) {
            m->f1 -= m->f10;
            func_02026204(o, y + ((u32) m->f10 >> 1) * 16);
            m->f7++;
        }
        return m->f4;
    }
    if ((keys & 0x200) && flag == 1) {
        if (m->f7 != 0) {
            m->f18 = 0;
            func_02026204(o, y - ((u32) m->f10 >> 1) * 16);
            if (m->f1 < 0x17) {
                m->f1 += m->f10;
            } else {
                m->f4--;
            }
            m->f7--;
        }
        return m->f4;
    }
    if (o->f68 & 2) {
        if (m->f7 != 0) {
            m->f18 = 0;
            if (m->f1 < 0x17) {
                m->f1 += m->f10;
            } else {
                m->f4--;
            }
            m->f7--;
        }
        return m->f4;
    }
    if ((keys & 0x100) && flag == 1) {
        s32 n = m->f10 == 4 ? 5 : 10;
        if (m->f7 < m->f5 - n) {
            m->f18 = 0;
            func_02026204(o, y + ((u32) m->f10 >> 1) * 16);
            if (m->f1 > m->f3) {
                m->f1 -= m->f10;
            } else {
                m->f4++;
            }
            m->f7++;
        }
        return m->f4;
    }
    if (o->fac & 2) {
        s32 n = m->f10 == 4 ? 5 : 10;
        if (m->f7 < m->f5 - n) {
            m->f18 = 0;
            if (m->f1 > m->f3) {
                m->f1 -= m->f10;
            } else {
                m->f4++;
            }
            m->f7++;
        }
        return m->f4;
    }
    if (keys & 2) {
        m->f6  = -1;
        m->f9  = -1;
        m->fb  = -1;
        m->f11 = 0;
        return -1;
    }
    if (data_021cfa26 & 1) {
        m->f6  = m->f4;
        m->f9  = -1;
        m->fb  = -1;
        m->f11 = 0;
        return -2;
    }
    return m->f4;
}
