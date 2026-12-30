/* compiler: 1.2/sp3 */
typedef unsigned int u32;
typedef unsigned char u8;
u32 NNSi_G2dCalcRequiredOBJ(u32 a, u32 b) {
    u32 a3, b3, a4, ua, b4, ub;
    a3 = a >> 3;
    b3 = b >> 3;
    a4 = (a & 4) >> 2;
    b4 = (b & 4) >> 2;
    ua = ((a & 2) >> 1) + (a & 1);
    ub = ((b & 2) >> 1) + (b & 1);
    return (u32) ((u8 *) 0 + a3 * b3 + b3 * (a4 + ua * 2) + a3 * (b4 + ub * 2) + (ua + a4) * (ub + b4));
}
