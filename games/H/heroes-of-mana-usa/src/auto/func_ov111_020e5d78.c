extern int func_ov111_020e5cb8(void);
extern int func_ov111_020e5d40(void);
extern char *data_ov111_020f1bb8;
int func_ov111_020e5d78(void) {
    int r = func_ov111_020e5d40();
    if ((r & 0x8000) == 0) {
        return func_ov111_020e5cb8();
    }
    r &= 0x7fff;
    return ((int *) *(int *) (data_ov111_020f1bb8 + 0x2c))[r];
}
