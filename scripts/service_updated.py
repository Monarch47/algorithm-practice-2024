# {filename}
import asyncio
from typing import AsyncGenerator

async def processData(input: Config) -> AsyncGenerator[str, None]:
    """Async generator for cache entry."""
    for item in input:
        await asyncio.sleep(0.5)
        yield process(item)
