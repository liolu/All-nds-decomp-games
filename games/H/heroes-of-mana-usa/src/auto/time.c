extern unsigned short OS_IsTickAvailable(void);
extern void __msl_assertion_failed(void *, void *, int, int);
extern unsigned long long OS_GetTick(void);
extern char data_ov123_020d9bcc[], data_ov123_020d9bec[];
void time(unsigned *out) {
    if (OS_IsTickAvailable() != 1) {
        __msl_assertion_failed(data_ov123_020d9bcc, data_ov123_020d9bec, 0, 0x667);
    }
    {
        unsigned long long t = OS_GetTick();
        unsigned long long r = (t * 64) / 0x1ff6210;
        if (out != 0) {
            *out = (unsigned) r;
        }
    }
}
