/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* CriNameTableFind from https://github.com/tylzars/bakubrawlers libs/cri/src/cri_file.c (license: none), reused by
 * tools/donor_match.py */
typedef struct CriNameEnt {
    char name[12];
    int val;
} CriNameEnt;
extern int func_02013b78(const char *, const char *, int);
extern int data_020b76c8;
extern CriNameEnt *data_020b76cc;
extern CriNameEnt *func_02043744(char *);
CriNameEnt *func_02043744(char *name) {
    int i;
    CriNameEnt *e;
    int n;
    if (name[0] == 0) {
        return 0;
    }
    e = data_020b76cc;
    n = data_020b76c8;
    for (i = 0; i < n; i++) {
        if (func_02013b78((char *) e, name, 12) == 0) {
            return e;
        }
        e++;
    }
    return 0;
}
