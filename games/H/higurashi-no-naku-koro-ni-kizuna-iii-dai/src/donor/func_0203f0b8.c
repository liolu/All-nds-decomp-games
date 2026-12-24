/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* func_02047ae8 from https://github.com/tylzars/bakubrawlers libs/cri/src/cri_fs.c (license: none), reused by
 * tools/donor_match.py */
struct CriH {
    int a, b, c, flags;
};
typedef struct CriFile {
    char used;
    char b1;
    char pad2[0x4a];
    struct CriH *p4c;
    int st;
    int p54;
    int sz;
    int p5c;
    int pad60;
    int p64, p68, p6c;
    int pad70;
    int p74;
    int pad78[3];
} CriFile;
typedef struct CriFiles {
    CriFile ent[10];
    char drive[2];
    char pad[0x1fe];
    void (*cb)(void *, const char *, int);
    void *cbarg;
    int f730, f734;
} CriFiles;
extern CriFiles data_0210b95c;
extern int func_02009828(int, int, int);
extern int func_02009818(int, int, int);
int func_0203f0b8(CriFile *o) {
    int r = 0;
    if (data_0210b95c.f734 == 0) {
        if (data_0210b95c.f730 != 0) {
            r = func_02009828((int) o->p4c, o->p54, o->p74);
        } else {
            r = func_02009818((int) o->p4c, o->p54, o->p74);
        }
        if (o->p74 < 0 || r < 0) {
            r = 0;
        } else {
            o->p74 = r;
            o->st  = 2;
        }
    }
    return (r + o->sz - 1) / o->sz;
}
