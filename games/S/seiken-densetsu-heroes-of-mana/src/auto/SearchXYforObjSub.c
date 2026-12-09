/* compiler: 2.0/sp1p5 -profile */
typedef unsigned int u32;
typedef unsigned short u16;
typedef struct Sub {
    int a0, a4;
    u32 f8;
} Sub;
typedef struct Obj {
    u32 b : 1;
    char pad[0x70];
    short s74, s76;
    int i78;
    char pad2[0xc];
    u16 u88, u8a;
    short s8c, s8e;
    char pad3[0xe8 - 0x90];
    Sub *sub;
} Obj;
typedef struct G {
    char pad[0x1b0];
    void *hit;
    char pad2[0x49c - 0x1b4];
    int sc;
} G;
typedef struct Node {
    Obj *obj;
    struct Node *next;
} Node;
extern G *data_ov000_0204d468;
extern int func_0202fa9c(int, int);

Obj *SearchXYforObjSub(Node *n, int x, int y) {
    int t;
    Obj *o;
    int s;
    int sc;
    int d;
    G *g;
    int a;
    if (n == 0) {
        return 0;
    }
    o = n->obj;
    if (o->b && o->sub != 0 && ((o->sub->f8 << 8) >> 31) == 0) {
        s  = o->s8c;
        g  = data_ov000_0204d468;
        sc = g->sc;
        t  = -s * sc;
        d  = o->i78;
        a  = x - o->s74;
        if (a >= func_0202fa9c(t / 712, d)) {
            t = sc * (o->u88 - s);
            if (a <= func_0202fa9c(t / 712, d)) {
                s = o->s8e;
                t = -s * sc;
                a = y - o->s76;
                if (a >= func_0202fa9c(t / 712, d)) {
                    t = sc * (o->u8a - s);
                    if (a <= func_0202fa9c(t / 712, d)) {
                        g->hit = n;
                        return o;
                    }
                }
            }
        }
    }
    return SearchXYforObjSub(n->next, x, y);
}
