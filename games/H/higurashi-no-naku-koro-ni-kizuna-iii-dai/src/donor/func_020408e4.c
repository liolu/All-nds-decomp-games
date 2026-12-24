/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* CriNameTableFind from https://github.com/tylzars/bakubrawlers libs/cri/src/cri_file.c (license: none), reused by
 * tools/donor_match.py */
typedef struct CriNameEnt {
    char name[12];
    int val;
} CriNameEnt;
extern int func_020120a0(const char *, const char *, int);
extern int data_0210c2e4;
extern CriNameEnt *data_0210c2e8;
extern CriNameEnt *func_020408e4(char *);
CriNameEnt *func_020408e4(char *name) {
    int i;
    CriNameEnt *e;
    int n;
    if (name[0] == 0) {
        return 0;
    }
    e = data_0210c2e8;
    n = data_0210c2e4;
    for (i = 0; i < n; i++) {
        if (func_020120a0((char *) e, name, 12) == 0) {
            return e;
        }
        e++;
    }
    return 0;
}
