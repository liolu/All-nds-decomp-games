/* compiler: 2.0/sp2p2 */
/* Entry point of the video decoder, written in assembly: the table of its block copy routines follows the branch.
   It is reached through the pointer given by func_ov007_020c1b70 and stays valid when the decoder is copied to RAM:
   every offset is relative to the start of its own group of 16. */
void func_ov007_020c93c0(void);
// clang-format off
asm void func_ov007_020c7cd0(void) {
    b func_ov007_020c93c0
    /* not read by the decoder */
    dcd 0x00000100
    dcd 0x0000009E
    /* blocks 16 wide or less, luma: [vertical half][horizontal fraction] */
    dcd 0x000049E8
    dcd 0x00004A94
    dcd 0x00004C20
    dcd 0x00004D60
    dcd 0x00004F74
    dcd 0x000050B4
    dcd 0x000052B8
    dcd 0x000053E8
    dcd 0x00004A04
    dcd 0x00004AEC
    dcd 0x00004C64
    dcd 0x00004DDC
    dcd 0x00004FB8
    dcd 0x0000512C
    dcd 0x000052F8
    dcd 0x00005444
    /* the same for blocks of half the width */
    dcd 0x00005540
    dcd 0x000055C4
    dcd 0x000056CC
    dcd 0x000057A8
    dcd 0x000058F8
    dcd 0x000059CC
    dcd 0x00005B0C
    dcd 0x00005BD8
    dcd 0x0000555C
    dcd 0x00005604
    dcd 0x00005700
    dcd 0x000057FC
    dcd 0x00005928
    dcd 0x00005A1C
    dcd 0x00005B3C
    dcd 0x00005C1C
}
// clang-format on
