typedef struct {
    int x, y, z;
} V;
typedef struct {
    V v[3];          /* 0x00 */
    int d[3];        /* 0x24 */
    V n;             /* 0x30 */
    int w;           /* 0x3c */
    char pad[0x0a];  /* 0x40 */
    unsigned short f; /* 0x4a */
    char pad2[4];
} P;
typedef struct {
    char pad[8];
    P *p;
} G;
extern G *data_027e0080;
extern void func_0204b924(V *, V *, V *);
extern int func_0204b958(V *, V *);
extern void func_0204b994(V *, V *, V *);
extern void func_0204ba78(V *, V *);

void func_02036700(int idx, V *tri) {
    V a, c, b;
    P *p = data_027e0080->p + idx;
    int i;
    V *s, *d, *t;
    func_0204b924(tri + 1, tri, &a);
    if (a.x == 0 && a.y == 0 && a.z == 0) {
        p->f = 0xfd;
        return;
    }
    func_0204ba78(&a, &a);
    func_0204b924(tri + 2, tri, &b);
    if (b.x == 0 && b.y == 0 && b.z == 0) {
        p->f = 0xfd;
        return;
    }
    func_0204ba78(&b, &b);
    func_0204b994(&a, &b, &p->n);
    if (p->f == 0xfd || (p->n.x == 0 && p->n.y == 0 && p->n.z == 0)) {
        p->f = 0xfd;
        return;
    }
    {
        func_0204ba78(&p->n, &p->n);
        if (p->n.x == 0 && p->n.y == 0 && p->n.z == 0) {
            p->f = 0xfd;
            return;
        }
        p->w = 0 - func_0204b958(tri, &p->n);
        func_0204b924(tri, tri + 1, &a);
        func_0204b924(tri + 1, tri + 2, &c);
        func_0204b994(&p->n, &a, &p->v[0]);
        func_0204b994(&p->n, &c, &p->v[1]);
        func_0204b994(&p->n, &b, &p->v[2]);
        i = 0;
        s = &p->v[0];
        d = &p->v[0];
        t = tri;
        for (; i < 3; i++) {
            func_0204ba78(d, s);
            p->d[i] = func_0204b958(t, d);
            s++;
            d++;
            t++;
        }
        return;
    }
}
