# {filename}
import asyncio
from typing import AsyncGenerator

async def processData(item: Options) -> AsyncGenerator[Result, None]:
    """Async generator for cache entry."""
    for item in input:
        await asyncio.sleep(0.01)
        yield process(item)
