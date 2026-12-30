void SaveSelect_RunFrame(void);
void TP_RequestSamplingAsync(void);
int TP_WaitCalibratedResult(unsigned short *);
int SaveSelect_PollStylusTouch(void) {
    unsigned short buf[4];
    for (;;) {
        SaveSelect_RunFrame();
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
