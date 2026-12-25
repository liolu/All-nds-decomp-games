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
extern FObj data_020b6d98[10];
extern char data_0209b090[], data_0209b0b8[], data_0209b0e0[], data_0209b114[], data_020adefc[];
extern void func_02041e90(int, const char *);
extern void func_02041f14(char *, int);
extern int func_020421c8(int, int *, int *, int *);
extern void func_02009edc(void *);
extern int func_0200a1bc(void *, char *);
FObj *func_02042248(int name, int unused, int flag) {
    char buf[0x200];
    int a, b, c;
    FObj *o;
    int i, size, ss;
    if (name == 0) {
        func_02041e90(0, data_0209b090);
        return 0;
    }
    if (flag != 0) {
        func_02041e90(0, data_0209b0b8);
        return 0;
    }
    for (i = 0; i < 10; i++) {
        o = &data_020b6d98[i];
        if (o->used == 0) {
            break;
        }
    }
    if (i == 10) {
        func_02041e90(0, data_0209b0e0);
        return 0;
    }
    o->idx = i;
    func_02041f14(buf, name);
    if (func_020421c8(name, &a, &b, &c) == 1) {
        o->hp   = (int *) a;
        o->base = b;
        size    = c;
    } else {
        func_02009edc(o->h4);
        o->hp = o->h4;
        if (func_0200a1bc(o->h4, buf) == 0) {
            func_02041e90(0, data_0209b114);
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
