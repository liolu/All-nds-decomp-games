/* compiler: 2.0/sp1p5 */
/* thunkobj: func_ov028_02202ab4 -> func_ov028_02202a28 */
/* func_ov028_02202ab4: this-adjusting thunk (this -= 680) of the override func_ov028_02202a28 in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_ov028_02202a28(void);

struct ThunkB0_ov028_02202ab4 {
    virtual void Base0Key();
    char pad[676];
};
struct ThunkB1_ov028_02202ab4 {
    virtual void Target();
};
struct Thunk_ov028_02202ab4 : ThunkB0_ov028_02202ab4, ThunkB1_ov028_02202ab4 {
    virtual void Key();
    void Target();
};

void Thunk_ov028_02202ab4::Key() {}
