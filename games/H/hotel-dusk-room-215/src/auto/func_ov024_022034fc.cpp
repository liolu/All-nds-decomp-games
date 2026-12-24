/* compiler: 2.0/sp1p5 */
/* thunkobj: func_ov024_022034fc -> func_ov024_0220346c */
/* func_ov024_022034fc: this-adjusting thunk (this -= 680) of the override func_ov024_0220346c in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_ov024_0220346c(void);

struct ThunkB0_ov024_022034fc {
    virtual void Base0Key();
    char pad[676];
};
struct ThunkB1_ov024_022034fc {
    virtual void Target();
};
struct Thunk_ov024_022034fc : ThunkB0_ov024_022034fc, ThunkB1_ov024_022034fc {
    virtual void Key();
    void Target();
};

void Thunk_ov024_022034fc::Key() {}
