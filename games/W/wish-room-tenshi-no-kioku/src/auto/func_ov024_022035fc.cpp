/* compiler: 2.0/sp1p5 */
/* thunkobj: func_ov024_022035fc -> func_ov024_021fcc48 */
/* func_ov024_022035fc: this-adjusting thunk (this -= 12) of the override func_ov024_021fcc48 in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_ov024_021fcc48(void);

struct ThunkB0_ov024_022035fc {
    virtual void Base0Key();
    char pad[8];
};
struct ThunkB1_ov024_022035fc {
    virtual void Target();
};
struct Thunk_ov024_022035fc : ThunkB0_ov024_022035fc, ThunkB1_ov024_022035fc {
    virtual void Key();
    void Target();
};

void Thunk_ov024_022035fc::Key() {}
