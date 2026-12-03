/* compiler: 2.0/sp1p5 */
extern int func_0200a80c();
extern int func_0200aaa4();
extern int GetFilePosForSkana(void *, int, void *);
extern int ReadOneString(int, void *, int *);
extern void func_ov111_020ea51c(int, int, int, int);
extern int data_ov111_020ec1bc[];
extern int data_ov111_020ec674[];
extern int data_ov111_020f139c;
extern int data_ov111_020f13a4;

int func_ov111_020ea3e8(void *arg0, int arg1, int arg2, void *arg3, int arg4, void *arg5, int arg6, void *arg7, void *arg8,
                        int arg9) {
    int sp4;
    int sp0;
    int r4, a, b, n;
    data_ov111_020ec674[0] = 0x20;
    data_ov111_020ec674[1] = 0x20;
    a                      = func_0200a80c();
    b                      = func_0200aaa4();
    switch (arg4) {
        case 2:
            r4 = 0xD000;
            break;
        case 4:
            r4 = 0xE000;
            break;
        default:
            r4 = 0xF000;
            break;
    }
    n                      = ReadOneString(GetFilePosForSkana(arg0, arg6, &sp0), arg3, &sp4);
    data_ov111_020ec1bc[1] = a;
    data_ov111_020ec1bc[0] = b;
    data_ov111_020ec1bc[5] = data_ov111_020ec674[0];
    data_ov111_020ec1bc[3] = arg1 + data_ov111_020f139c;
    data_ov111_020ec1bc[4] = arg2 + data_ov111_020f13a4;
    if (arg9 != 0) {
        data_ov111_020ec1bc[3] += 1;
        data_ov111_020ec1bc[4] += 9;
    }
    data_ov111_020ec1bc[6] = r4;
    data_ov111_020ec1bc[2] = (data_ov111_020ec1bc[2] & ~0x4000) | ((unsigned int) (arg9 << 31) >> 17);
    func_ov111_020ea51c(n, n + sp4, 2, 0);
    data_ov111_020f139c = 0;
    data_ov111_020f13a4 = 0;
    return 0;
}
