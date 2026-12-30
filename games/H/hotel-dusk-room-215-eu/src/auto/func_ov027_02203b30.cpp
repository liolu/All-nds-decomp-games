/* compiler: 2.0/sp1p5 */
/* thunkobj: func_ov027_02203b30 -> func_ov027_0220399c */
/* func_ov027_02203b30: this-adjusting thunk (this -= 12) of the override func_ov027_0220399c in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_ov027_0220399c(void);

struct ThunkB0_ov027_02203b30 {
    virtual void Base0Key();
    char pad[8];
};
struct ThunkB1_ov027_02203b30 {
    virtual void Target();
};
struct Thunk_ov027_02203b30 : ThunkB0_ov027_02203b30, ThunkB1_ov027_02203b30 {
    virtual void Key();
    void Target();
};

void Thunk_ov027_02203b30::Key() {}
