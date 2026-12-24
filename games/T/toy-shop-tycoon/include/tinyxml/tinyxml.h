/*
www.sourceforge.net/projects/tinyxml
Original code (2.0 and earlier )copyright (c) 2000-2006 Lee Thomason (www.grinninglizard.com)

This software is provided 'as-is', without any express or implied
warranty. In no event will the authors be held liable for any
damages arising from the use of this software.

Permission is granted to anyone to use this software for any
purpose, including commercial applications, and to alter it and
redistribute it freely, subject to the following restrictions:

1. The origin of this software must not be misrepresented; you must
not claim that you wrote the original software. If you use this
software in a product, an acknowledgment in the product documentation
would be appreciated but is not required.

2. Altered source versions must be plainly marked as such, and
must not be misrepresented as being the original software.

3. This notice may not be removed or altered from any source
distribution.

This is an altered version: comments and STL parts removed, some inline functions moved out of the classes,
allocations tagged, C library calls named after the functions of the game.
*/
#include "tinyxml/libc.h"
#ifndef TINYXML_INCLUDED
    #define TINYXML_INCLUDED

    #ifdef _MSC_VER
        #pragma warning(push)
        #pragma warning(disable : 4530)
        #pragma warning(disable : 4786)
    #endif

    #if defined(_DEBUG) && !defined(DEBUG)
        #define DEBUG
    #endif

    #include "tinyxml/tinystr.h"
    #define TIXML_STRING TiXmlString

    #define TIXML_SAFE

    #ifdef TIXML_SAFE
        #if defined(_MSC_VER) && (_MSC_VER >= 1400)

            #define TIXML_SNPRINTF _snprintf_s
            #define TIXML_SNSCANF _snscanf_s
        #elif defined(_MSC_VER) && (_MSC_VER >= 1200)

            #define TIXML_SNPRINTF _snprintf
            #define TIXML_SNSCANF _snscanf
        #elif defined(__GNUC__) && (__GNUC__ >= 3)

            #define TIXML_SNPRINTF snprintf
            #define TIXML_SNSCANF snscanf
        #endif
    #endif

class TiXmlDocument;
class TiXmlElement;
class TiXmlComment;
class TiXmlUnknown;
class TiXmlAttribute;
class TiXmlText;
class TiXmlDeclaration;
class TiXmlParsingData;

const int TIXML_MAJOR_VERSION = 2;
const int TIXML_MINOR_VERSION = 5;
const int TIXML_PATCH_VERSION = 2;

struct TiXmlCursor {
    TiXmlCursor() {
        Clear();
    }
    void Clear() {
        row = col = -1;
    }
    TiXmlCursor &operator=(const TiXmlCursor &);

    int row;
    int col;
};

class TiXmlVisitor {
public:
    virtual ~TiXmlVisitor();

    virtual bool VisitEnter(const TiXmlDocument &doc);

    virtual bool VisitExit(const TiXmlDocument &doc);

    virtual bool VisitEnter(const TiXmlElement &element, const TiXmlAttribute *firstAttribute);

    virtual bool VisitExit(const TiXmlElement &element);

    virtual bool Visit(const TiXmlDeclaration &declaration);

    virtual bool Visit(const TiXmlText &text);

    virtual bool Visit(const TiXmlComment &comment);

    virtual bool Visit(const TiXmlUnknown &unknown);
};

enum {
    TIXML_SUCCESS,
    TIXML_NO_ATTRIBUTE,
    TIXML_WRONG_TYPE
};

enum TiXmlEncoding {
    TIXML_ENCODING_UNKNOWN,
    TIXML_ENCODING_UTF8,
    TIXML_ENCODING_LEGACY
};

const TiXmlEncoding TIXML_DEFAULT_ENCODING = TIXML_ENCODING_UNKNOWN;

class TiXmlBase {
    friend class TiXmlNode;
    friend class TiXmlElement;
    friend class TiXmlDocument;

public:
    TiXmlBase() :
        userData(0) {}
    virtual ~TiXmlBase();

    virtual void Print(FILE *cfile, int depth) const = 0;

    static void SetCondenseWhiteSpace(bool condense) {
        condenseWhiteSpace = condense;
    }

    static bool IsWhiteSpaceCondensed() {
        return condenseWhiteSpace;
    }

    int Row() const {
        return location.row + 1;
    }
    int Column() const {
        return location.col + 1;
    }

    void SetUserData(void *user) {
        userData = user;
    }
    void *GetUserData() {
        return userData;
    }
    const void *GetUserData() const {
        return userData;
    }

    static const int utf8ByteTable[256];

    virtual const char *Parse(const char *p, TiXmlParsingData *data, TiXmlEncoding encoding) = 0;

    enum {
        TIXML_NO_ERROR = 0,
        TIXML_ERROR,
        TIXML_ERROR_OPENING_FILE,
        TIXML_ERROR_OUT_OF_MEMORY,
        TIXML_ERROR_PARSING_ELEMENT,
        TIXML_ERROR_FAILED_TO_READ_ELEMENT_NAME,
        TIXML_ERROR_READING_ELEMENT_VALUE,
        TIXML_ERROR_READING_ATTRIBUTES,
        TIXML_ERROR_PARSING_EMPTY,
        TIXML_ERROR_READING_END_TAG,
        TIXML_ERROR_PARSING_UNKNOWN,
        TIXML_ERROR_PARSING_COMMENT,
        TIXML_ERROR_PARSING_DECLARATION,
        TIXML_ERROR_DOCUMENT_EMPTY,
        TIXML_ERROR_EMBEDDED_NULL,
        TIXML_ERROR_PARSING_CDATA,
        TIXML_ERROR_DOCUMENT_TOP_ONLY,

        TIXML_ERROR_STRING_COUNT
    };

protected:
    static const char *SkipWhiteSpace(const char *, TiXmlEncoding encoding);
    static bool IsWhiteSpace(char c);
    inline static bool IsWhiteSpace(int c) {
        if (c < 256) {
            return IsWhiteSpace((char) c);
        }
        return false;
    }

    static const char *ReadName(const char *p, TIXML_STRING *name, TiXmlEncoding encoding);

    static const char *ReadText(const char *in, TIXML_STRING *text, bool ignoreWhiteSpace, const char *endTag, bool ignoreCase,
                                TiXmlEncoding encoding);

    static const char *GetEntity(const char *in, char *value, int *length, TiXmlEncoding encoding);

    static const char *GetChar(const char *p, char *_value, int *length, TiXmlEncoding encoding);

    static void PutString(const TIXML_STRING &str, TIXML_STRING *out);

    static bool StringEqual(const char *p, const char *endTag, bool ignoreCase, TiXmlEncoding encoding);

    static const char *errorString[TIXML_ERROR_STRING_COUNT];

    TiXmlCursor location;

    void *userData;

    static int IsAlpha(unsigned char anyByte, TiXmlEncoding encoding);
    static int IsAlphaNum(unsigned char anyByte, TiXmlEncoding encoding);
    inline static int ToLower(int v, TiXmlEncoding encoding);
    static void ConvertUTF32ToUTF8(unsigned long input, char *output, int *length);

private:
    TiXmlBase(const TiXmlBase &);
    void operator=(const TiXmlBase &base);

    struct Entity {
        const char *str;
        unsigned int strLength;
        char chr;
    };
    enum {
        NUM_ENTITY        = 5,
        MAX_ENTITY_LENGTH = 6
    };
    static Entity entity[NUM_ENTITY];
    static bool condenseWhiteSpace;
};

class TiXmlNode : public TiXmlBase {
    friend class TiXmlDocument;
    friend class TiXmlElement;

public:
    enum NodeType {
        DOCUMENT,
        ELEMENT,
        COMMENT,
        UNKNOWN,
        TEXT,
        DECLARATION,
        TYPECOUNT
    };

    virtual ~TiXmlNode();

    const char *Value() const {
        return value.c_str();
    }

    void SetValue(const char *_value) {
        value = _value;
    }

    void Clear();

    TiXmlNode *Parent() {
        return parent;
    }
    const TiXmlNode *Parent() const {
        return parent;
    }

    const TiXmlNode *FirstChild() const {
        return firstChild;
    }
    TiXmlNode *FirstChild() {
        return firstChild;
    }
    const TiXmlNode *FirstChild(const char *value) const;

    TiXmlNode *FirstChild(const char *_value) {

        return const_cast<TiXmlNode *>((const_cast<const TiXmlNode *>(this))->FirstChild(_value));
    }
    const TiXmlNode *LastChild() const {
        return lastChild;
    }
    TiXmlNode *LastChild() {
        return lastChild;
    }

    const TiXmlNode *LastChild(const char *value) const;
    TiXmlNode *LastChild(const char *_value) {
        return const_cast<TiXmlNode *>((const_cast<const TiXmlNode *>(this))->LastChild(_value));
    }

    const TiXmlNode *IterateChildren(const TiXmlNode *previous) const;
    TiXmlNode *IterateChildren(const TiXmlNode *previous) {
        return const_cast<TiXmlNode *>((const_cast<const TiXmlNode *>(this))->IterateChildren(previous));
    }

    const TiXmlNode *IterateChildren(const char *value, const TiXmlNode *previous) const;
    TiXmlNode *IterateChildren(const char *_value, const TiXmlNode *previous) {
        return const_cast<TiXmlNode *>((const_cast<const TiXmlNode *>(this))->IterateChildren(_value, previous));
    }

    TiXmlNode *InsertEndChild(const TiXmlNode &addThis);

    TiXmlNode *LinkEndChild(TiXmlNode *addThis);

    TiXmlNode *InsertBeforeChild(TiXmlNode *beforeThis, const TiXmlNode &addThis);

    TiXmlNode *InsertAfterChild(TiXmlNode *afterThis, const TiXmlNode &addThis);

    TiXmlNode *ReplaceChild(TiXmlNode *replaceThis, const TiXmlNode &withThis);

    bool RemoveChild(TiXmlNode *removeThis);

    const TiXmlNode *PreviousSibling() const {
        return prev;
    }
    TiXmlNode *PreviousSibling() {
        return prev;
    }

    const TiXmlNode *PreviousSibling(const char *) const;
    TiXmlNode *PreviousSibling(const char *_prev) {
        return const_cast<TiXmlNode *>((const_cast<const TiXmlNode *>(this))->PreviousSibling(_prev));
    }

    const TiXmlNode *NextSibling() const {
        return next;
    }
    TiXmlNode *NextSibling() {
        return next;
    }

    const TiXmlNode *NextSibling(const char *) const;
    TiXmlNode *NextSibling(const char *_next) {
        return const_cast<TiXmlNode *>((const_cast<const TiXmlNode *>(this))->NextSibling(_next));
    }

    const TiXmlElement *NextSiblingElement() const;
    TiXmlElement *NextSiblingElement() {
        return const_cast<TiXmlElement *>((const_cast<const TiXmlNode *>(this))->NextSiblingElement());
    }

    const TiXmlElement *NextSiblingElement(const char *) const;
    TiXmlElement *NextSiblingElement(const char *_next) {
        return const_cast<TiXmlElement *>((const_cast<const TiXmlNode *>(this))->NextSiblingElement(_next));
    }

    const TiXmlElement *FirstChildElement() const;
    TiXmlElement *FirstChildElement() {
        return const_cast<TiXmlElement *>((const_cast<const TiXmlNode *>(this))->FirstChildElement());
    }

    const TiXmlElement *FirstChildElement(const char *_value) const;
    TiXmlElement *FirstChildElement(const char *_value) {
        return const_cast<TiXmlElement *>((const_cast<const TiXmlNode *>(this))->FirstChildElement(_value));
    }

    int Type() const {
        return type;
    }

    const TiXmlDocument *GetDocument() const;
    TiXmlDocument *GetDocument() {
        return const_cast<TiXmlDocument *>((const_cast<const TiXmlNode *>(this))->GetDocument());
    }

    bool NoChildren() const {
        return !firstChild;
    }

    virtual const TiXmlDocument *ToDocument() const;
    virtual const TiXmlElement *ToElement() const;
    virtual const TiXmlComment *ToComment() const;
    virtual const TiXmlUnknown *ToUnknown() const;
    virtual const TiXmlText *ToText() const;
    virtual const TiXmlDeclaration *ToDeclaration() const;

    virtual TiXmlDocument *ToDocument();
    virtual TiXmlElement *ToElement();
    virtual TiXmlComment *ToComment();
    virtual TiXmlUnknown *ToUnknown();
    virtual TiXmlText *ToText();
    virtual TiXmlDeclaration *ToDeclaration();

    virtual TiXmlNode *Clone() const = 0;

    virtual bool Accept(TiXmlVisitor *visitor) const = 0;

protected:
    TiXmlNode(NodeType _type);

    void CopyTo(TiXmlNode *target) const;

    TiXmlNode *Identify(const char *start, TiXmlEncoding encoding);

    TiXmlNode *parent;
    NodeType type;

    TiXmlNode *firstChild;
    TiXmlNode *lastChild;

    TIXML_STRING value;

    TiXmlNode *prev;
    TiXmlNode *next;

private:
    TiXmlNode(const TiXmlNode &);
    void operator=(const TiXmlNode &base);
};

class TiXmlAttribute : public TiXmlBase {
    friend class TiXmlAttributeSet;

public:
    virtual ~TiXmlAttribute();
    TiXmlAttribute();

    TiXmlAttribute(const char *_name, const char *_value) {
        name     = _name;
        value    = _value;
        document = 0;
        prev = next = 0;
    }

    const char *Name() const {
        return name.c_str();
    }
    const char *Value() const {
        return value.c_str();
    }
    int IntValue() const;
    double DoubleValue() const;

    const TIXML_STRING &NameTStr() const {
        return name;
    }

    int QueryIntValue(int *_value) const;

    int QueryDoubleValue(double *_value) const;

    void SetName(const char *_name) {
        name = _name;
    }
    void SetValue(const char *_value) {
        value = _value;
    }

    void SetIntValue(int _value);
    void SetDoubleValue(double _value);

    const TiXmlAttribute *Next() const;
    TiXmlAttribute *Next() {
        return const_cast<TiXmlAttribute *>((const_cast<const TiXmlAttribute *>(this))->Next());
    }

    const TiXmlAttribute *Previous() const;
    TiXmlAttribute *Previous() {
        return const_cast<TiXmlAttribute *>((const_cast<const TiXmlAttribute *>(this))->Previous());
    }

    bool operator==(const TiXmlAttribute &rhs) const {
        return rhs.name == name;
    }
    bool operator<(const TiXmlAttribute &rhs) const {
        return name < rhs.name;
    }
    bool operator>(const TiXmlAttribute &rhs) const {
        return name > rhs.name;
    }

    virtual const char *Parse(const char *p, TiXmlParsingData *data, TiXmlEncoding encoding);

    virtual void Print(FILE *cfile, int depth) const {
        Print(cfile, depth, 0);
    }
    void Print(FILE *cfile, int depth, TIXML_STRING *str) const;

    void SetDocument(TiXmlDocument *doc) {
        document = doc;
    }

private:
    TiXmlAttribute(const TiXmlAttribute &);
    void operator=(const TiXmlAttribute &base);

    TiXmlDocument *document;
    TIXML_STRING name;
    TIXML_STRING value;
    TiXmlAttribute *prev;
    TiXmlAttribute *next;
};

class TiXmlAttributeSet {
public:
    TiXmlAttributeSet();
    ~TiXmlAttributeSet();

    void Add(TiXmlAttribute *attribute);
    void Remove(TiXmlAttribute *attribute);

    const TiXmlAttribute *First() const;
    TiXmlAttribute *First() {
        return (sentinel.next == &sentinel) ? 0 : sentinel.next;
    }
    const TiXmlAttribute *Last() const {
        return (sentinel.prev == &sentinel) ? 0 : sentinel.prev;
    }
    TiXmlAttribute *Last() {
        return (sentinel.prev == &sentinel) ? 0 : sentinel.prev;
    }

    const TiXmlAttribute *Find(const char *_name) const;
    TiXmlAttribute *Find(const char *_name) {
        return const_cast<TiXmlAttribute *>((const_cast<const TiXmlAttributeSet *>(this))->Find(_name));
    }

private:
    TiXmlAttributeSet(const TiXmlAttributeSet &);
    void operator=(const TiXmlAttributeSet &);

    TiXmlAttribute sentinel;
};

class TiXmlElement : public TiXmlNode {
public:
    TiXmlElement(const char *in_value);

    TiXmlElement(const TiXmlElement &);

    void operator=(const TiXmlElement &base);

    virtual ~TiXmlElement();

    const char *Attribute(const char *name) const;

    const char *Attribute(const char *name, int *i) const;

    const char *Attribute(const char *name, double *d) const;

    int QueryIntAttribute(const char *name, int *_value) const;

    int QueryDoubleAttribute(const char *name, double *_value) const;

    int QueryFloatAttribute(const char *name, float *_value) const {
        double d;
        int result = QueryDoubleAttribute(name, &d);
        if (result == TIXML_SUCCESS) {
            *_value = (float) d;
        }
        return result;
    }

    void SetAttribute(const char *name, const char *_value);

    void SetAttribute(const char *name, int value);

    void SetDoubleAttribute(const char *name, double value);

    void RemoveAttribute(const char *name);

    const TiXmlAttribute *FirstAttribute() const {
        return attributeSet.First();
    }
    TiXmlAttribute *FirstAttribute() {
        return attributeSet.First();
    }
    const TiXmlAttribute *LastAttribute() const {
        return attributeSet.Last();
    }
    TiXmlAttribute *LastAttribute() {
        return attributeSet.Last();
    }

    const char *GetText() const;

    virtual TiXmlNode *Clone() const;

    virtual void Print(FILE *cfile, int depth) const;

    virtual const char *Parse(const char *p, TiXmlParsingData *data, TiXmlEncoding encoding);

    virtual const TiXmlElement *ToElement() const;
    virtual TiXmlElement *ToElement();

    virtual bool Accept(TiXmlVisitor *visitor) const;

protected:
    void CopyTo(TiXmlElement *target) const;
    void ClearThis();

    const char *ReadValue(const char *in, TiXmlParsingData *prevData, TiXmlEncoding encoding);

private:
    TiXmlAttributeSet attributeSet;
};

class TiXmlComment : public TiXmlNode {
public:
    TiXmlComment() :
        TiXmlNode(TiXmlNode::COMMENT) {}

    TiXmlComment(const char *_value) :
        TiXmlNode(TiXmlNode::COMMENT) {
        SetValue(_value);
    }
    TiXmlComment(const TiXmlComment &);
    void operator=(const TiXmlComment &base);

    virtual ~TiXmlComment();

    virtual TiXmlNode *Clone() const;

    virtual void Print(FILE *cfile, int depth) const;

    virtual const char *Parse(const char *p, TiXmlParsingData *data, TiXmlEncoding encoding);

    virtual const TiXmlComment *ToComment() const;
    virtual TiXmlComment *ToComment();

    virtual bool Accept(TiXmlVisitor *visitor) const;

protected:
    void CopyTo(TiXmlComment *target) const;

private:
};

class TiXmlText : public TiXmlNode {
    friend class TiXmlElement;

public:
    TiXmlText(const char *initValue);
    virtual ~TiXmlText();

    TiXmlText(const TiXmlText &copy) :
        TiXmlNode(TiXmlNode::TEXT) {
        copy.CopyTo(this);
    }
    void operator=(const TiXmlText &base) {
        base.CopyTo(this);
    }

    virtual void Print(FILE *cfile, int depth) const;

    bool CDATA() const {
        return cdata;
    }

    void SetCDATA(bool _cdata) {
        cdata = _cdata;
    }

    virtual const char *Parse(const char *p, TiXmlParsingData *data, TiXmlEncoding encoding);

    virtual const TiXmlText *ToText() const;
    virtual TiXmlText *ToText();

    virtual bool Accept(TiXmlVisitor *content) const;

protected:
    virtual TiXmlNode *Clone() const;
    void CopyTo(TiXmlText *target) const;

    bool Blank() const;

private:
    bool cdata;
};

class TiXmlDeclaration : public TiXmlNode {
public:
    TiXmlDeclaration() :
        TiXmlNode(TiXmlNode::DECLARATION) {}

    TiXmlDeclaration(const char *_version, const char *_encoding, const char *_standalone);

    TiXmlDeclaration(const TiXmlDeclaration &copy);
    void operator=(const TiXmlDeclaration &copy);

    virtual ~TiXmlDeclaration();

    const char *Version() const {
        return version.c_str();
    }

    const char *Encoding() const {
        return encoding.c_str();
    }

    const char *Standalone() const {
        return standalone.c_str();
    }

    virtual TiXmlNode *Clone() const;

    virtual void Print(FILE *cfile, int depth, TIXML_STRING *str) const;
    virtual void Print(FILE *cfile, int depth) const {
        Print(cfile, depth, 0);
    }

    virtual const char *Parse(const char *p, TiXmlParsingData *data, TiXmlEncoding encoding);

    virtual const TiXmlDeclaration *ToDeclaration() const;
    virtual TiXmlDeclaration *ToDeclaration();

    virtual bool Accept(TiXmlVisitor *visitor) const;

protected:
    void CopyTo(TiXmlDeclaration *target) const;

private:
    TIXML_STRING version;
    TIXML_STRING encoding;
    TIXML_STRING standalone;
};

class TiXmlUnknown : public TiXmlNode {
public:
    TiXmlUnknown();
    virtual ~TiXmlUnknown();

    TiXmlUnknown(const TiXmlUnknown &copy) :
        TiXmlNode(TiXmlNode::UNKNOWN) {
        copy.CopyTo(this);
    }
    void operator=(const TiXmlUnknown &copy) {
        copy.CopyTo(this);
    }

    virtual TiXmlNode *Clone() const;

    virtual void Print(FILE *cfile, int depth) const;

    virtual const char *Parse(const char *p, TiXmlParsingData *data, TiXmlEncoding encoding);

    virtual const TiXmlUnknown *ToUnknown() const;
    virtual TiXmlUnknown *ToUnknown();

    virtual bool Accept(TiXmlVisitor *content) const;

protected:
    void CopyTo(TiXmlUnknown *target) const;

private:
};

class TiXmlDocument : public TiXmlNode {
public:
    TiXmlDocument();

    TiXmlDocument(const char *documentName);

    TiXmlDocument(const TiXmlDocument &copy);
    void operator=(const TiXmlDocument &copy);

    virtual ~TiXmlDocument();

    bool LoadFile(TiXmlEncoding encoding = TIXML_DEFAULT_ENCODING);

    bool SaveFile() const;

    bool LoadFile(const char *filename, TiXmlEncoding encoding = TIXML_DEFAULT_ENCODING);

    bool SaveFile(const char *filename) const;

    bool LoadFile(FILE *, TiXmlEncoding encoding = TIXML_DEFAULT_ENCODING);

    bool SaveFile(FILE *) const;

    virtual const char *Parse(const char *p, TiXmlParsingData *data = 0, TiXmlEncoding encoding = TIXML_DEFAULT_ENCODING);

    const TiXmlElement *RootElement() const {
        return FirstChildElement();
    }
    TiXmlElement *RootElement() {
        return FirstChildElement();
    }

    bool Error() const {
        return error;
    }

    const char *ErrorDesc() const {
        return errorDesc.c_str();
    }

    int ErrorId() const {
        return errorId;
    }

    int ErrorRow() const {
        return errorLocation.row + 1;
    }
    int ErrorCol() const {
        return errorLocation.col + 1;
    }

    void SetTabSize(int _tabsize) {
        tabsize = _tabsize;
    }

    int TabSize() const {
        return tabsize;
    }

    void ClearError() {
        error             = false;
        errorId           = 0;
        errorDesc         = "";
        errorLocation.row = errorLocation.col = 0;
    }

    void Print() const {
        Print(stdout, 0);
    }

    virtual void Print(FILE *cfile, int depth = 0) const;

    void SetError(int err, const char *errorLocation, TiXmlParsingData *prevData, TiXmlEncoding encoding);

    virtual const TiXmlDocument *ToDocument() const;
    virtual TiXmlDocument *ToDocument();

    virtual bool Accept(TiXmlVisitor *content) const;

protected:
    virtual TiXmlNode *Clone() const;

private:
    void CopyTo(TiXmlDocument *target) const;

    bool error;
    int errorId;
    TIXML_STRING errorDesc;
    int tabsize;
    TiXmlCursor errorLocation;
    bool useMicrosoftBOM;
};

class TiXmlHandle {
public:
    TiXmlHandle(TiXmlNode *_node) {
        this->node = _node;
    }

    TiXmlHandle(const TiXmlHandle &ref) {
        this->node = ref.node;
    }
    TiXmlHandle operator=(const TiXmlHandle &ref) {
        this->node = ref.node;
        return *this;
    }

    TiXmlHandle FirstChild() const;

    TiXmlHandle FirstChild(const char *value) const;

    TiXmlHandle FirstChildElement() const;

    TiXmlHandle FirstChildElement(const char *value) const;

    TiXmlHandle Child(const char *value, int index) const;

    TiXmlHandle Child(int index) const;

    TiXmlHandle ChildElement(const char *value, int index) const;

    TiXmlHandle ChildElement(int index) const;

    TiXmlNode *ToNode() const {
        return node;
    }

    TiXmlElement *ToElement() const {
        return ((node && node->ToElement()) ? node->ToElement() : 0);
    }

    TiXmlText *ToText() const {
        return ((node && node->ToText()) ? node->ToText() : 0);
    }

    TiXmlUnknown *ToUnknown() const {
        return ((node && node->ToUnknown()) ? node->ToUnknown() : 0);
    }

    TiXmlNode *Node() const {
        return ToNode();
    }

    TiXmlElement *Element() const {
        return ToElement();
    }

    TiXmlText *Text() const {
        return ToText();
    }

    TiXmlUnknown *Unknown() const {
        return ToUnknown();
    }

private:
    TiXmlNode *node;
};

class TiXmlPrinter : public TiXmlVisitor {
public:
    TiXmlPrinter() :
        depth(0),
        simpleTextPrint(false),
        buffer(),
        indent("    "),
        lineBreak("\n") {}

    virtual bool VisitEnter(const TiXmlDocument &doc);
    virtual bool VisitExit(const TiXmlDocument &doc);

    virtual bool VisitEnter(const TiXmlElement &element, const TiXmlAttribute *firstAttribute);
    virtual bool VisitExit(const TiXmlElement &element);

    virtual bool Visit(const TiXmlDeclaration &declaration);
    virtual bool Visit(const TiXmlText &text);
    virtual bool Visit(const TiXmlComment &comment);
    virtual bool Visit(const TiXmlUnknown &unknown);

    void SetIndent(const char *_indent) {
        indent = _indent ? _indent : "";
    }

    const char *Indent() {
        return indent.c_str();
    }

    void SetLineBreak(const char *_lineBreak) {
        lineBreak = _lineBreak ? _lineBreak : "";
    }

    const char *LineBreak() {
        return lineBreak.c_str();
    }

    void SetStreamPrinting() {
        indent    = "";
        lineBreak = "";
    }

    const char *CStr() {
        return buffer.c_str();
    }

    size_t Size() {
        return buffer.size();
    }

private:
    void DoIndent() {
        for (int i = 0; i < depth; ++i) {
            buffer += indent;
        }
    }
    void DoLineBreak() {
        buffer += lineBreak;
    }

    int depth;
    bool simpleTextPrint;
    TIXML_STRING buffer;
    TIXML_STRING indent;
    TIXML_STRING lineBreak;
};

    #ifdef _MSC_VER
        #pragma warning(pop)
    #endif

class TiXmlParsingData {
    friend class TiXmlDocument;

public:
    void Stamp(const char *now, TiXmlEncoding encoding);

    const TiXmlCursor &Cursor() {
        return cursor;
    }

private:
    TiXmlParsingData(const char *start, int _tabsize, int row, int col);

    TiXmlCursor cursor;
    const char *stamp;
    int tabsize;
};

#endif
