/* compiler: 2.0/base */
#include "m2c.h"

struct Cmd {
    s16 type;
    s16 pad;
    s32 name;
    s32 w8;
    s32 wc;
    u32 price;
    s32 item;
};
struct Item {
    s16 id;
    u8 a;
    u8 b;
};
struct Pair {
    s32 kind;
    s32 w8;
};
struct Row {
    s16 id;
    s16 pad;
    Pair p;
    s32 wc;
    s32 w10;
    s32 need;
};
struct Entry {
    s16 id;
    s16 pad;
    Pair p;
    s32 wc;
    s32 w10;
    s32 need;
};
struct Box {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual s32 v7(s32 a);
};

extern "C" {
extern s8 data_0217cc0c[];
extern const Row data_02157d28[];
extern struct Tbl {
    u8 pad[0xf4];
    Row rows[1];
} data_02157c34;
extern Entry data_021c821c[];
extern u8 data_0218f804[];
extern u8 *data_021c8c5c;
extern u32 data_02180f94;
void func_02025048(void *s);
void func_02025060(void *s);
void func_0202507c(void *s, s32 a, s32 b);
s32 func_020251fc(void *s, s32 a);
void func_0212fe94(void *p, s32 id, s32 a, s32 b, s32 c, s32 d, s32 e, s32 f, s32 g);
void func_020ba1b8(s32 a);
s32 func_02075f84(void *p, s32 item);
s32 func_02076df8(void *p, Item it, u32 price, s32 flag);
s32 func_020c5794(s32 a);
void func_020c5860(s32 a, s32 b);
void func_020c57c4(s32 a);
void func_0202ce1c(void *p, s32 a, s32 b, s32 c, s32 d, s32 e);
void func_0202d034(void *p, s32 a, s32 b);
void func_0202bf50(void *p, u16 a);
void func_0202bf90(void *p);
s32 func_02074034(void *p, s32 a);
void func_0202bfbc(void *p, void *q, s32 a, s32 b, const char *c, ...);
void func_020176a8(void *p, s32 a, s32 b, s32 c, s32 d, s32 e);
void func_02017a98(void *p, s32 a);
void func_0202dab0(void *p, void *q);
void func_0202d5c8(void *p, s32 a);
void func_0202d584(void *p, s32 a);
void func_02073424(void *p, void *q, s32 a, s32 b, s32 c);
}

struct Str {
    s8 *vt;
    s32 x;
    inline Str() {
        func_02025048(this);
        func_0202507c(this, 0, 0xb);
    }
    inline ~Str() {
        vt = data_0217cc0c;
        func_02025060(this);
    }
};

static inline void buildList(u8 *self, Str *str) {
    u8 i;
    s32 row;
    u8 count;
    u8 icons;
    u8 line;
    func_0202ce1c(self + 0x28fc, 4, 4, 0x1c, 0x14, 0x40);
    func_0202d034(self + 0x28fc, ((Box *) (self + 0x1f0c))->v7(0), 3);
    func_0202bf50(self + 0x2ed4, (data_02180f94 >> 5) + 0x20);
    func_0202bf90(self + 0x2ed4);
    line  = 0;
    i     = 0;
    icons = 0;
    count = 0;
    if (data_02157c34.rows[i].id != -1) {
        do {
            row = i * 0x18 + (s32) data_02157d28;
            if (!func_02074034(self + 0x25a0, *(s32 *) (row + 20))) {
                line -= 2;
            } else {
                if (*(s32 *) (row + 4) != -1) {
                    func_0202bfbc(self + 0x2ed4, self + 0x28fc, 0x16, line, (const char *) data_0218f804, *(s32 *) (row + 16));
                    u8 *icon;
                    s32 off = icons * 0x1c;
                    icon    = self + 0x2624 + off;
                    func_020176a8(icon, *(s32 *) (row + 4), 0, icons * 4 + 0x20, icons, 1);
                    *(s32 *) (self + off + 0x2628) = 0x2000;
                    *(s32 *) (self + off + 0x262c) = (line * 8 + 8) << 8;
                    *(s8 *) (self + off + 0x2634)  = 3;
                    func_02017a98(icon + 4, 1);
                    func_0202dab0(self + 0x28fc, icon);
                    icons++;
                } else {
                    func_0202bfbc(self + 0x2ed4, self + 0x28fc, 3, line,
                                  (const char *) func_020251fc(str, *(s16 *) (row + 0) + 0x212));
                    func_0202bfbc(self + 0x2ed4, self + 0x28fc, 0x16, line, (const char *) data_0218f804, *(s32 *) (row + 16));
                }
                data_021c821c[count].id   = *(s16 *) (row + 0);
                data_021c821c[count].p    = *(Pair *) (row + 4);
                data_021c821c[count].wc   = *(s32 *) (row + 12);
                data_021c821c[count].w10  = *(s32 *) (row + 16);
                data_021c821c[count].need = *(s32 *) (row + 20);
                count++;
            }
            line += 2;
            i++;
        } while (data_02157d28[i].id != -1);
    }
    func_0202d5c8(self + 0x28fc, 0);
    func_0202d584(self + 0x28fc, count * 2);
    func_02073424(self + 0x25a0, self + 0x2560, 2, 5, (s8) count);
}

extern "C" s32 func_02082388(u8 *self, u8 *arg1, Cmd *cmd) {
    Item item;
    s32 r;

    item.id = cmd->name;
    item.a  = 0;
    item.b  = 0;
    Str str;
    if (cmd->price > *(u32 *) (data_021c8c5c + 0x10)) {
        func_0212fe94(arg1 + 8, 0x3d1, 0, 0, 0, 0, 0, 0, 0);
        return 1;
    }
    if (cmd->type == 23) {
        func_0212fe94(arg1 + 8, 0x3C8, 0, 0, 0, 0, 0, 0, 0);
        func_020ba1b8(-cmd->price);
        func_02075f84(self + 0x25a0, cmd->item);
        *(s32 *) (data_021c8c5c + 0xfc0) = 1;
        buildList(self, &str);
        return 1;
    } else if (cmd->type == 24) {
        func_0212fe94(arg1 + 8, 0x3CF, 0, 0, 0, 0, 0, 0, 0);
        func_020ba1b8(-cmd->price);
        func_02075f84(self + 0x25a0, cmd->item);
        buildList(self, &str);
        return 1;
    } else if (cmd->type == 25) {
        func_0212fe94(arg1 + 8, 0x3CF, 0, 0, 0, 0, 0, 0, 0);
        func_020ba1b8(-cmd->price);
        func_02075f84(self + 0x25a0, cmd->item);
        buildList(self, &str);
        return 1;
    } else {
        if (cmd->wc == 0) {
            item.b = 1;
        } else {
            item.b = *(s8 *) (self + 0x25aa) * 10 + *(s8 *) (self + 0x25a8);
        }
        r = func_02075f84(self + 0x25a0, cmd->item);
        switch (func_02076df8(self + 0x25a0, item, cmd->price, 0)) {
            case 1:
                func_0212fe94(arg1 + 8, 0x3CD, 0, 0, 0, 0, 0, 0, 0);
                break;
            case 2:
                func_0212fe94(arg1 + 8, 0x3CD, 0, 0, 0, 0, 0, 0, 0);
                break;
            case 3:
                func_0212fe94(arg1 + 8, 0x3CE, 0, 0, 0, 0, 0, 0, 0);
                break;
            case 4:
                func_0212fe94(arg1 + 8, 0x3CD, 0, 0, 0, 0, 0, 0, 0);
                break;
            case 5:
                func_0212fe94(arg1 + 8, 0x3CD, 0, 0, 0, 0, 0, 0, 0);
                break;
            case 6:
                func_0212fe94(arg1 + 8, 0x3CA, 0, 0, 0, 0, 0, 0, 0);
                break;
            case 7:
                func_0212fe94(arg1 + 8, 0x3CC, 0, 0, 0, 0, 0, 0, 0);
                break;
            case 8:
                func_0212fe94(arg1 + 8, 0x3CB, 0, 0, 0, 0, 0, 0, 0);
                break;
            case 9:
                func_0212fe94(arg1 + 8, 0x3D2, 0, 0, 0, 0, 0, 0, 0);
                break;
        }
        if (!func_020c5794(0x793)) {
            func_020c5860(0x22, 1);
            func_020c57c4(0x793);
        }
        if (r) {
            buildList(self, &str);
        }
        *(s32 *) (self + 0x25b8) = 0;
        return 0;
    }
}
