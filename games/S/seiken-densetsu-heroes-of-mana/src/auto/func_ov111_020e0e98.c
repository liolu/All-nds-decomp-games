extern int func_ov111_020e0dd8(void);
extern int func_ov111_020e0e60(void);
extern char *data_ov111_020eccd8;
int func_ov111_020e0e98(void) {
    int r = func_ov111_020e0e60();
    if ((r & 0x8000) == 0) {
        return func_ov111_020e0dd8();
    }
    r &= 0x7fff;
    return ((int *) *(int *) (data_ov111_020eccd8 + 0x2c))[r];
}
