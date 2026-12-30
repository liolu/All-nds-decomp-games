/* compiler: 2.0/sp1p5 */
/* thunkobj: func_ov022_022052fc -> func_ov022_022000cc */
/* func_ov022_022052fc: this-adjusting thunk (this -= 12) of the override func_ov022_022000cc in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_ov022_022000cc(void);

struct ThunkB0_ov022_022052fc {
    virtual void Base0Key();
    char pad[8];
};
struct ThunkB1_ov022_022052fc {
    virtual void Target();
};
struct Thunk_ov022_022052fc : ThunkB0_ov022_022052fc, ThunkB1_ov022_022052fc {
    virtual void Key();
    void Target();
};

void Thunk_ov022_022052fc::Key() {}
