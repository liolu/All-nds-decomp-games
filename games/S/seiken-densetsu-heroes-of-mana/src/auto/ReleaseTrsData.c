/* compiler: 2.0/sp1p5 -profile */
extern void *data_ov003_020aa928[5];
extern void func_0200f8d4(int, int, void *);
void ReleaseTrsData(void) {
    int i;
    for (i = 0; i < 5; i++) {
        void *p = data_ov003_020aa928[i];
        if (p != 0) {
            if (p != 0) {
                func_0200f8d4(0, -1, p);
                data_ov003_020aa928[i] = 0;
            }
            data_ov003_020aa928[i] = 0;
        }
    }
}
