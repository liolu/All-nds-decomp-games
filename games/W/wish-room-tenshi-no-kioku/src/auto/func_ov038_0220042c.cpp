/* compiler: 2.0/sp1p5 */
/* thunkobj: func_ov038_0220042c -> func_ov038_0220038c */
/* func_ov038_0220042c: this-adjusting thunk (this -= 680) of the override func_ov038_0220038c in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_ov038_0220038c(void);

struct ThunkB0_ov038_0220042c {
    virtual void Base0Key();
    char pad[676];
};
struct ThunkB1_ov038_0220042c {
    virtual void Target();
};
struct Thunk_ov038_0220042c : ThunkB0_ov038_0220042c, ThunkB1_ov038_0220042c {
    virtual void Key();
    void Target();
};

void Thunk_ov038_0220042c::Key() {}
