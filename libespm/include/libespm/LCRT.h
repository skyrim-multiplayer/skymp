#pragma once
#include "RecordHeader.h"

#pragma pack(push, 1)

namespace espm {

class LCRT final : public espm::RecordHeader
{
public:
  static constexpr auto kType = "LCRT";

  struct Data
  {
    const char* editorId = "";
  };

  Data GetData(CompressedFieldsCache& compressedFieldsCache) const noexcept;
};

static_assert(sizeof(LCRT) == sizeof(espm::RecordHeader));

}

#pragma pack(pop)
