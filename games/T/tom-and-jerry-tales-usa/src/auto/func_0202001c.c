void func_0203b944(int);
void func_0203c1c0(unsigned char, int, unsigned char, unsigned char);
extern unsigned char data_02063fb0[], data_02063fb8[], data_02063fc0[], data_02063fc8[], data_02063fd0[], data_02063fd8[];
extern signed char data_020876b0[];
void func_0202001c(void) {
    func_0203b944(1);
    func_0203c1c0(data_02063fc0[data_020876b0[1]], 0x19, data_02063fc8[data_020876b0[1]], data_02063fd0[data_020876b0[1]]);
    func_0203c1c0(data_02063fb0[data_020876b0[0]], 0x1A, data_02063fb8[data_020876b0[0]], 0x7F);
    if (data_020876b0[2] < 0) {
        return;
    }
    func_0203c1c0(data_02063fd8[data_020876b0[2]], 0x1B, 0x2B, 0x73);
}
