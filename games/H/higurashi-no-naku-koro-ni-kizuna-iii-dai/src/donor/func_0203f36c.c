/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* FObjAlloc from https://github.com/tylzars/bakubrawlers libs/cri/src/cri_file_obj.c (license: none), reused by
 * tools/donor_match.py */
typedef struct FObj {
    signed char used, state, b2, b3;
    int h4[18];
    int *hp;
    int mode;
    int i54;
    int secsize;
    int size;
    int nsect;
    int pos;
    int i68;
    int i6c;
    int i70;
    int i74;
    int i78;
    int idx;
    int base;
} FObj;
extern FObj data_0210b95c[10];
extern char data_020e3bc4[], data_020e3bec[], data_020e3c14[], data_020e3c48[], data_020adefc[];
extern void func_0203ef98(int, const char *);
extern void func_0203f01c(char *, int);
extern int func_0203f2ec(int, int *, int *, int *);
extern void func_020093ac(void *);
extern int func_0200968c(void *, char *);
FObj *func_0203f36c(int name, int unused, int flag) {
    char buf[0x200];
    int a, b, c;
    FObj *o;
    int i, size, ss;
    if (name == 0) {
        func_0203ef98(0, data_020e3bc4);
        return 0;
    }
    if (flag != 0) {
        func_0203ef98(0, data_020e3bec);
        return 0;
    }
    for (i = 0; i < 10; i++) {
        o = &data_0210b95c[i];
        if (o->used == 0) {
            break;
        }
    }
    if (i == 10) {
        func_0203ef98(0, data_020e3c14);
        return 0;
    }
    o->idx = i;
    func_0203f01c(buf, name);
    if (func_0203f2ec(name, &a, &b, &c) == 1) {
        o->hp   = (int *) a;
        o->base = b;
        size    = c;
    } else {
        func_020093ac(o->h4);
        o->hp = o->h4;
        if (func_0200968c(o->h4, buf) == 0) {
            func_0203ef98(0, data_020e3c48);
            return 0;
        }
        o->base = 0;
        size    = o->hp[10] - o->hp[9];
    }
    o->size    = size;
    o->secsize = 0x800;
    o->nsect   = o->size / o->secsize + (o->size % o->secsize > 0);
    o->pos     = 0;
    o->i54     = 0;
    o->i6c     = 0;
    o->i68     = 0;
    o->state   = 0;
    o->used    = 1;
    o->mode    = 0;
    return o;
}
