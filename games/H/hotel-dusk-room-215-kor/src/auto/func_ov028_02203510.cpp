/* compiler: 2.0/sp2p2 */
/* thunkobj: func_ov028_02203510 -> func_ov028_02203490 */
/* func_ov028_02203510: this-adjusting thunk (this -= 680) of the override func_ov028_02203490 in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_ov028_02203490(void);

struct ThunkB0_ov028_02203510 {
    virtual void Base0Key();
    char pad[676];
};
struct ThunkB1_ov028_02203510 {
    virtual void Target();
};
struct Thunk_ov028_02203510 : ThunkB0_ov028_02203510, ThunkB1_ov028_02203510 {
    virtual void Key();
    void Target();
};

void Thunk_ov028_02203510::Key() {}
