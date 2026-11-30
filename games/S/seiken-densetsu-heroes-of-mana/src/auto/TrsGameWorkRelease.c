/* compiler: 2.0/sp1p5 -profile */
extern void func_0200f8d4(int, int, void *);
extern void *data_ov003_020b11c8;
void TrsGameWorkRelease(void) {
    if (data_ov003_020b11c8 != 0) {
        func_0200f8d4(0, -1, data_ov003_020b11c8);
        data_ov003_020b11c8 = 0;
    }
}
