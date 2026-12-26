void func_ov114_020dd788(void);
void TP_RequestSamplingAsync(void);
int TP_WaitCalibratedResult(unsigned short *);
int func_ov114_020dd8d8(void) {
    unsigned short buf[4];
    for (;;) {
        func_ov114_020dd788();
        do {
            TP_RequestSamplingAsync();
        } while (TP_WaitCalibratedResult(buf) != 0);
        if (buf[2] == 1) {
            if (buf[3] == 0) {
                return 0;
            }
        } else {
            return 1;
        }
    }
}
