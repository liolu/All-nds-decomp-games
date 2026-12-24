/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_02019edc from goldeneye-au-service-du-mal/src/donor/func_02019edc.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef unsigned short u16;
typedef struct {
    u16 v[19];
} Big;
extern int func_0200ad08(Big *, void *, int);
extern int func_0200adcc(Big *, Big *, Big *);
extern u16 data_02149db8[];
extern u16 data_02149de8[];
extern u16 data_02149e10[];
extern u16 data_02149e28[];
extern u16 data_02149e38[];
extern u16 data_02149e40[];
extern u16 data_02149e48[];
extern u16 data_02149e50[];
extern u16 data_02149e58[];
extern u16 data_02149e5c[];
extern u16 data_02149e60[];
extern u16 data_02149e64[];
extern u16 data_02149e68[];
extern u16 data_02149e6c[];
extern u16 data_02149e70[];
extern u16 data_02149e74[];
extern u16 data_02149e78[];
extern u16 data_02149e7c[];
extern u16 data_02149e80[];
extern u16 data_02149e84[];
extern u16 data_02149e88[];
int func_0200a928(Big *arg0, int arg1) {
    Big a;
    Big b;
    int t;
    switch (arg1) {
        case -64:
            return func_0200ad08(arg0, data_02149db8, -20);
        case -53:
            return func_0200ad08(arg0, data_02149de8, -16);
        case -32:
            return func_0200ad08(arg0, data_02149e10, -10);
        case -16:
            return func_0200ad08(arg0, data_02149e28, -5);
        case -8:
            return func_0200ad08(arg0, data_02149e38, -3);
        case -7:
            return func_0200ad08(arg0, data_02149e40, -3);
        case -6:
            return func_0200ad08(arg0, data_02149e48, -2);
        case -5:
            return func_0200ad08(arg0, data_02149e50, -2);
        case -4:
            return func_0200ad08(arg0, data_02149e58, -2);
        case -3:
            return func_0200ad08(arg0, data_02149e5c, -1);
        case -2:
            return func_0200ad08(arg0, data_02149e60, -1);
        case -1:
            return func_0200ad08(arg0, data_02149e64, -1);
        case 0:
            return func_0200ad08(arg0, data_02149e68, 0);
        case 1:
            return func_0200ad08(arg0, data_02149e6c, 0);
        case 2:
            return func_0200ad08(arg0, data_02149e70, 0);
        case 3:
            return func_0200ad08(arg0, data_02149e74, 0);
        case 4:
            return func_0200ad08(arg0, data_02149e78, 1);
        case 5:
            return func_0200ad08(arg0, data_02149e7c, 1);
        case 6:
            return func_0200ad08(arg0, data_02149e80, 1);
        case 7:
            return func_0200ad08(arg0, data_02149e84, 2);
        case 8:
            return func_0200ad08(arg0, data_02149e88, 2);
        default:
            func_0200a928(&a, (int) (arg1 + ((unsigned) (arg1 & 0x80000000) >> 31)) >> 1);
            func_0200adcc(arg0, &a, &a);
            t = arg1 & 1;
            if (t == 0) {
                return t;
            }
            b = *arg0;
            if (arg1 > 0) {
                func_0200ad08(&a, data_02149e6c, 0);
            } else {
                func_0200ad08(&a, data_02149e64, -1);
            }
            return func_0200adcc(arg0, &b, &a);
    }
}
