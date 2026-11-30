/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
typedef unsigned short u16;
typedef struct {
    u16 v[19];
} Big;
extern int func_020ae57c(Big *, void *, int);
extern int func_020ae640(Big *, Big *, Big *);
extern u16 data_020d4b4c[];
extern u16 data_020d4b7c[];
extern u16 data_020d4ba4[];
extern u16 data_020d4bbc[];
extern u16 data_020d4bcc[];
extern u16 data_020d4bd4[];
extern u16 data_020d4bdc[];
extern u16 data_020d4be4[];
extern u16 data_020d4bec[];
extern u16 data_020d4bf0[];
extern u16 data_020d4bf4[];
extern u16 data_020d4bf8[];
extern u16 data_020d4bfc[];
extern u16 data_020d4c00[];
extern u16 data_020d4c04[];
extern u16 data_020d4c08[];
extern u16 data_020d4c0c[];
extern u16 data_020d4c10[];
extern u16 data_020d4c14[];
extern u16 data_020d4c18[];
extern u16 data_020d4c1c[];
int func_020ae19c(Big *arg0, int arg1) {
    Big a;
    Big b;
    int t;
    switch (arg1) {
        case -64:
            return func_020ae57c(arg0, data_020d4b4c, -20);
        case -53:
            return func_020ae57c(arg0, data_020d4b7c, -16);
        case -32:
            return func_020ae57c(arg0, data_020d4ba4, -10);
        case -16:
            return func_020ae57c(arg0, data_020d4bbc, -5);
        case -8:
            return func_020ae57c(arg0, data_020d4bcc, -3);
        case -7:
            return func_020ae57c(arg0, data_020d4bd4, -3);
        case -6:
            return func_020ae57c(arg0, data_020d4bdc, -2);
        case -5:
            return func_020ae57c(arg0, data_020d4be4, -2);
        case -4:
            return func_020ae57c(arg0, data_020d4bec, -2);
        case -3:
            return func_020ae57c(arg0, data_020d4bf0, -1);
        case -2:
            return func_020ae57c(arg0, data_020d4bf4, -1);
        case -1:
            return func_020ae57c(arg0, data_020d4bf8, -1);
        case 0:
            return func_020ae57c(arg0, data_020d4bfc, 0);
        case 1:
            return func_020ae57c(arg0, data_020d4c00, 0);
        case 2:
            return func_020ae57c(arg0, data_020d4c04, 0);
        case 3:
            return func_020ae57c(arg0, data_020d4c08, 0);
        case 4:
            return func_020ae57c(arg0, data_020d4c0c, 1);
        case 5:
            return func_020ae57c(arg0, data_020d4c10, 1);
        case 6:
            return func_020ae57c(arg0, data_020d4c14, 1);
        case 7:
            return func_020ae57c(arg0, data_020d4c18, 2);
        case 8:
            return func_020ae57c(arg0, data_020d4c1c, 2);
        default:
            func_020ae19c(&a, (int) (arg1 + ((unsigned) (arg1 & 0x80000000) >> 31)) >> 1);
            func_020ae640(arg0, &a, &a);
            t = arg1 & 1;
            if (t == 0) {
                return t;
            }
            b = *arg0;
            if (arg1 > 0) {
                func_020ae57c(&a, data_020d4c00, 0);
            } else {
                func_020ae57c(&a, data_020d4bf8, -1);
            }
            return func_020ae640(arg0, &b, &a);
    }
}
